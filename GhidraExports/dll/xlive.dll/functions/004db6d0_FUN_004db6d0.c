// FUN_004db6d0 at 004db6d0

void __fastcall FUN_004db6d0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_004dec21();
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_004db13e(1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_004db15f(1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

