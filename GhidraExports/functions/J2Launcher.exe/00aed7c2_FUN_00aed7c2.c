// FUN_00aed7c2 at 00aed7c2

void __thiscall FUN_00aed7c2(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00aecbad();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_3 - *(int *)(param_1 + 4)) / 0x1fe;
  }
  FUN_00aed5d1(param_3,1,param_4);
  *param_2 = iVar1 * 0x1fe + *(int *)(param_1 + 4);
  return;
}

