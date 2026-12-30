// FUN_0096a561 at 0096a561

undefined4 __thiscall FUN_0096a561(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00936e15(param_2);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    param_1[1] = param_2;
    uVar2 = 0;
  }
  return uVar2;
}

