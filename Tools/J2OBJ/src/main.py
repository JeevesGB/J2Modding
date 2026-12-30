from __future__ import annotations

import io
import os
import sys
from contextlib import redirect_stdout
from pathlib import Path

from PyQt6.QtCore import QThread, QUrl, pyqtSignal
from PyQt6.QtGui import QDesktopServices, QIcon
from PyQt6.QtWidgets import (
    QApplication,
    QFileDialog,
    QHBoxLayout,
    QLabel,
    QLineEdit,
    QMainWindow,
    QMessageBox,
    QPlainTextEdit,
    QProgressBar,
    QPushButton,
    QVBoxLayout,
    QWidget,
)

ROOT = Path(__file__).resolve().parent.parent
for candidate in (ROOT, Path(__file__).resolve().parent):
    if str(candidate) not in sys.path:
        sys.path.insert(0, str(candidate))

import juiced2_convert


def resource_path(rel_path: str) -> Path:
    """Resolve asset paths both from source and inside a PyInstaller bundle."""
    base = Path(getattr(sys, "_MEIPASS", ROOT))
    return base / rel_path


class ConvertWorker(QThread):
    log_line = pyqtSignal(str)
    finished_ok = pyqtSignal()
    failed = pyqtSignal(str)

    def __init__(self, files: list[Path], out_dir: Path) -> None:
        super().__init__()
        self.files = files
        self.out_dir = out_dir

    def run(self) -> None:
        buf = io.StringIO()
        try:
            for idx, f in enumerate(self.files, 1):
                self.log_line.emit(f"[{idx}/{len(self.files)}] {f.name}")
                with redirect_stdout(buf):
                    juiced2_convert.convert(f, self.out_dir)
                text = buf.getvalue()
                if text:
                    for line in text.splitlines():
                        self.log_line.emit(line)
                    buf.seek(0)
                    buf.truncate(0)
            self.finished_ok.emit()
        except Exception as exc:
            self.failed.emit(str(exc))


class ConverterWindow(QMainWindow):
    def __init__(self, icon: QIcon | None = None) -> None:
        super().__init__()
        self.setWindowTitle("Juiced 2 .JFS 2 OBJ Converter")
        if icon and not icon.isNull():
            self.setWindowIcon(icon)
        self.resize(780, 460)
        self.worker: ConvertWorker | None = None

        root = QWidget()
        self.setCentralWidget(root)
        main_layout = QVBoxLayout(root)

        in_row = QHBoxLayout()
        self.input_edit = QLineEdit()
        self.input_edit.setPlaceholderText("Select a .jfs archive or folder...")
        btn_file = QPushButton("File...")
        btn_folder = QPushButton("Folder...")
        btn_file.clicked.connect(self._pick_file)
        btn_folder.clicked.connect(self._pick_folder)
        in_row.addWidget(QLabel("Input:"))
        in_row.addWidget(self.input_edit, 1)
        in_row.addWidget(btn_file)
        in_row.addWidget(btn_folder)
        main_layout.addLayout(in_row)

        out_row = QHBoxLayout()
        self.output_edit = QLineEdit(str((ROOT / "converted").resolve()))
        btn_out = QPushButton("Browse...")
        btn_out.clicked.connect(self._pick_output)
        out_row.addWidget(QLabel("Output:"))
        out_row.addWidget(self.output_edit, 1)
        out_row.addWidget(btn_out)
        main_layout.addLayout(out_row)

        act_row = QHBoxLayout()
        self.convert_btn = QPushButton("Convert")
        self.convert_btn.clicked.connect(self._start_convert)
        self.open_out_btn = QPushButton("Open Output Folder")
        self.open_out_btn.clicked.connect(self._open_output_folder)
        self.progress = QProgressBar()
        self.progress.setRange(0, 0)
        self.progress.hide()
        act_row.addWidget(self.convert_btn)
        act_row.addWidget(self.open_out_btn)
        act_row.addStretch(1)
        act_row.addWidget(self.progress)
        main_layout.addLayout(act_row)

        self.log_box = QPlainTextEdit()
        self.log_box.setReadOnly(True)
        main_layout.addWidget(self.log_box, 1)

    def _pick_file(self) -> None:
        path, _ = QFileDialog.getOpenFileName(
            self, "Select JFS archive", "", "JFS archives (*.jfs);;All files (*.*)"
        )
        if path:
            self.input_edit.setText(path)

    def _pick_folder(self) -> None:
        path = QFileDialog.getExistingDirectory(self, "Select folder with .jfs files")
        if path:
            self.input_edit.setText(path)

    def _pick_output(self) -> None:
        path = QFileDialog.getExistingDirectory(self, "Select output folder")
        if path:
            self.output_edit.setText(path)

    def _open_output_folder(self) -> None:
        out = Path(self.output_edit.text().strip() or "converted").resolve()
        out.mkdir(parents=True, exist_ok=True)
        if QDesktopServices.openUrl(QUrl.fromLocalFile(str(out))):
            return
        if os.name == "nt":
            os.startfile(out)  # type: ignore[attr-defined]
        else:
            QMessageBox.warning(self, "Open Folder", f"Could not open folder: {out}")

    def _start_convert(self) -> None:
        src = Path(self.input_edit.text().strip())
        out = Path(self.output_edit.text().strip() or "converted")
        if not src.exists():
            QMessageBox.critical(self, "Invalid input", "Choose an existing .jfs file or folder.")
            return
        files = sorted(src.glob("*.jfs")) if src.is_dir() else [src]
        if not files:
            QMessageBox.warning(self, "No archives", "No .jfs files found.")
            return

        self.convert_btn.setEnabled(False)
        self.progress.show()
        self.worker = ConvertWorker(files, out)
        self.worker.log_line.connect(self.log_box.appendPlainText)
        self.worker.finished_ok.connect(self._on_done)
        self.worker.failed.connect(self._on_fail)
        self.worker.start()

    def _on_done(self) -> None:
        self.progress.hide()
        self.convert_btn.setEnabled(True)
        self.log_box.appendPlainText("Done.")

    def _on_fail(self, msg: str) -> None:
        self.progress.hide()
        self.convert_btn.setEnabled(True)
        self.log_box.appendPlainText(f"ERROR: {msg}")
        QMessageBox.critical(self, "Conversion failed", msg)


def main() -> None:
    if sys.platform == "win32":
        import ctypes

        ctypes.windll.shell32.SetCurrentProcessExplicitAppUserModelID(
            "J2ModelConverter.GUI"
        )

    app = QApplication(sys.argv)
    icon_path = resource_path("j2obj.ico")
    icon = QIcon(str(icon_path)) if icon_path.exists() else None
    if icon and not icon.isNull():
        app.setWindowIcon(icon)

    win = ConverterWindow(icon=icon)
    win.show()
    sys.exit(app.exec())


if __name__ == "__main__":
    main()
