// FUN_008d9400 at 008d9400

void __fastcall FUN_008d9400(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0xc) {
    *(undefined4 *)(param_1 + 0x10) = 0xb;
    if (-1 < *(int *)(param_1 + 0x30)) {
      *(undefined4 *)(param_1 + 0x30) = 0x80004004;
    }
    FUN_008d9341();
    return;
  }
  return;
}

