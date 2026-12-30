// FUN_00aef1e0 at 00aef1e0

void __thiscall FUN_00aef1e0(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00aee6f6();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_3 - *(int *)(param_1 + 4) >> 10;
  }
  FUN_00aef009(param_3,1,param_4);
  *param_2 = iVar1 * 0x400 + *(int *)(param_1 + 4);
  return;
}

