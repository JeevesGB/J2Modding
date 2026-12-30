"""The save game editor window."""
from PyQt6.QtCore import Qt
from PyQt6.QtGui import QPixmap
from PyQt6.QtWidgets import (QDialog, QDialogButtonBox, QFormLayout, QHBoxLayout, QLabel, QLineEdit, QMessageBox,
                             QSpinBox, QVBoxLayout)

from .savegame import MAX_CASH, MAX_TITLE, SaveGame


class SaveEditor(QDialog):
    def __init__(self, path, parent=None):
        super().__init__(parent); self.game = SaveGame(path)
        self.setWindowTitle(f"Save Game - {path}"); self.setMinimumWidth(420)
        picture, thumb = QLabel(), QPixmap()
        if thumb.loadFromData(self.game.thumbnail):
            picture.setPixmap(thumb.scaled(96, 96, Qt.AspectRatioMode.KeepAspectRatio, Qt.TransformationMode.SmoothTransformation))
        info = QLabel(f"{self.game.title}\n{self.game.level}"); info.setTextFormat(Qt.TextFormat.PlainText)
        top = QHBoxLayout(); top.addWidget(picture); top.addWidget(info, 1)
        self.cash = QSpinBox(maximum=MAX_CASH); self.cash.setGroupSeparatorShown(True)
        self.cash.setValue(min(self.game.cash, MAX_CASH))
        self.title = QLineEdit(self.game.title); self.title.setMaxLength(MAX_TITLE)
        form = QFormLayout(); form.addRow("Cash", self.cash); form.addRow("Save title", self.title)
        B = QDialogButtonBox.StandardButton
        buttons = QDialogButtonBox(B.Save | B.Close)
        buttons.accepted.connect(self.save); buttons.rejected.connect(self.reject)
        box = QVBoxLayout(self); box.addLayout(top); box.addLayout(form); box.addWidget(buttons)

    def save(self):
        try:
            self.cash.interpretText()
            self.game.save(self.cash.value(), self.title.text().strip())
        except Exception as e:
            QMessageBox.critical(self, "JFS Studio", f"Could not save.\n\n{e}"); return
        QMessageBox.information(self, "JFS Studio", "Saved. The original file is kept as .bak.")
        self.accept()
