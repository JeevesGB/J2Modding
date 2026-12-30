// FUN_0091394f at 0091394f

void __thiscall FUN_0091394f(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_00911956();
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x1a] = iVar1;
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1[0x1a],param_1 + 0x10,param_1 + 0x11);
  if (-1 < iVar1) {
    iVar1 = FUN_0055efa6();
    param_1[0x14] = iVar1;
    FUN_009134be(param_2);
  }
  return;
}

