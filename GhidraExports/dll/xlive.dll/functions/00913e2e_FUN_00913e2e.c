// FUN_00913e2e at 00913e2e

undefined4 __fastcall FUN_00913e2e(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x84) != 0) && (*(int *)(*(int *)(param_1 + 0x84) + 0x84) != 0)) {
    uVar1 = FUN_009134be();
    return uVar1;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return 0;
}

