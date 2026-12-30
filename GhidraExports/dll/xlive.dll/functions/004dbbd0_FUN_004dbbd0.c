// FUN_004dbbd0 at 004dbbd0

void __fastcall FUN_004dbbd0(int param_1)

{
  if (*(int *)(param_1 + 100) != 0) {
    FUN_005431b5(*(int *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_004db51a();
    FUN_004df22c();
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_004db180(1);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}

