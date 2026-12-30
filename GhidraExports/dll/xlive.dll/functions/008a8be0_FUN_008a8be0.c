// FUN_008a8be0 at 008a8be0

void __fastcall FUN_008a8be0(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 2) {
    if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
      FUN_008a80a6();
      goto LAB_008a8c1b;
    }
  }
  else {
    if (*(int *)(param_1 + 0x10) != 3) goto LAB_008a8c1b;
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_008a8aaf();
      goto LAB_008a8c1b;
    }
  }
  FUN_0087e109(0xfd);
LAB_008a8c1b:
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

