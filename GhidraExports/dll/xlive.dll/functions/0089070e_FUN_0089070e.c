// FUN_0089070e at 0089070e

undefined4 __thiscall FUN_0089070e(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == param_1[0x1c]) {
    uVar1 = (**(code **)(*param_1 + 0x14))(param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

