// FUN_00967cc9 at 00967cc9

undefined4 FUN_00967cc9(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x1c))(param_1,param_2,param_3);
  }
  return uVar1;
}

