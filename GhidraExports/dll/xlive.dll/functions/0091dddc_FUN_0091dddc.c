// FUN_0091dddc at 0091dddc

undefined4 __fastcall FUN_0091dddc(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0093e43d(400);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 8) = 0x32;
  return 0;
}

