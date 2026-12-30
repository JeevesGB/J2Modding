// FUN_009201a7 at 009201a7

undefined4 FUN_009201a7(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x50))(param_2,param_3,param_4);
  }
  return uVar1;
}

