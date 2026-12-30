// FUN_0090cbba at 0090cbba

void __thiscall FUN_0090cbba(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  param_1[4] = param_2;
  param_1[6] = param_3;
  param_1[7] = param_4;
  FUN_0090c91e(0,param_5);
  iVar1 = FUN_009c37fc(param_1[1],param_1 + 0x57,100,param_1[2]);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}

