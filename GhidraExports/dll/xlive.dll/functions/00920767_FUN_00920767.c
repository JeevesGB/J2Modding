// FUN_00920767 at 00920767

undefined4 FUN_00920767(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x8c))(param_2,param_3);
  }
  return uVar1;
}

