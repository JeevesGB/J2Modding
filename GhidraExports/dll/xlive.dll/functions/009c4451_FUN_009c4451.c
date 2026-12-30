// FUN_009c4451 at 009c4451

undefined4 __fastcall FUN_009c4451(int param_1)

{
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_005431b5(*(int *)(param_1 + 0x4c));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return 0;
}

