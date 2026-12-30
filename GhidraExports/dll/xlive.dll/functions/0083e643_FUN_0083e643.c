// FUN_0083e643 at 0083e643

int __thiscall FUN_0083e643(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  param_1[0x4c] = 0;
  iVar1 = FUN_00848bf0(-(uint)(param_1 != (int *)0xc) & (uint)param_1,param_1 + 0x4d,1,0);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x1c))(param_2);
    if (-1 < iVar1) {
      param_1[0x4c] = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

