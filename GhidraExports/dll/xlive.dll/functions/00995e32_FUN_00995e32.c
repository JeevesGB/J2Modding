// FUN_00995e32 at 00995e32

void __thiscall FUN_00995e32(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00992b34(*(int *)(param_1 + 500) + param_1,param_2,
                       0x1f2U - *(int *)(param_1 + 500) >> 1);
  *(int *)(param_1 + 500) = *(int *)(param_1 + 500) + iVar1 * 2;
  return;
}

