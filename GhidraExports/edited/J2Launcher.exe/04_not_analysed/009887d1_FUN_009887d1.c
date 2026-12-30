// FUN_009887d1 at 009887d1

void __thiscall FUN_009887d1(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00987acb();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_3 - *(int *)(param_1 + 4)) / 0x104;
  }
  FUN_0098825e(param_3,1,param_4);
  *param_2 = iVar1 * 0x104 + *(int *)(param_1 + 4);
  return;
}

