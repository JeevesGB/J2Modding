// FUN_008a7e3e at 008a7e3e

void __fastcall FUN_008a7e3e(int param_1)

{
  if (((*(int *)(param_1 + 0x24) != 0) || (*(int *)(param_1 + 0x28) != 0)) &&
     (*(int *)(param_1 + 4) != 0x3e5)) {
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x1c);
    if (*(int *)(param_1 + 0x24) != 0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}

