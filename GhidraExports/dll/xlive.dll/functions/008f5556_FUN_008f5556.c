// FUN_008f5556 at 008f5556

void __thiscall FUN_008f5556(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_008f0cd4(param_1);
  if ((*(uint *)(param_1 + 4) & 0x4000000) != 0) {
    FUN_008f957b(param_2,param_3);
    FUN_008f5177(param_2,param_3,param_4);
    param_1 = param_2 * 0x40 + 0x9e8 + param_1;
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 != 0) {
      FUN_008caa29(iVar1);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
  }
  if (param_3 != 0) {
    FUN_008f0d10(0x40000000);
  }
  FUN_008fa0e5(param_2,param_3);
  FUN_008f15a5();
  return;
}

