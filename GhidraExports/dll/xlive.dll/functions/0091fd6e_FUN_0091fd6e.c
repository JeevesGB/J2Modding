// FUN_0091fd6e at 0091fd6e

undefined4 FUN_0091fd6e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x68))(param_2,param_3,param_4);
  }
  return uVar1;
}

