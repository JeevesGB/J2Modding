// FUN_009874c4 at 009874c4

void __thiscall FUN_009874c4(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0096ebce();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_3 - *(int *)(param_1 + 4)) / 0x84;
  }
  FUN_00987267(param_3,1,param_4);
  *param_2 = iVar1 * 0x84 + *(int *)(param_1 + 4);
  return;
}

