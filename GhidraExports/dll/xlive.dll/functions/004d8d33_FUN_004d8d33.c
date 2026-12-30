// FUN_004d8d33 at 004d8d33

void __fastcall FUN_004d8d33(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_005431b5(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

