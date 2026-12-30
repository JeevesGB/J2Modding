// FUN_0092035c at 0092035c

undefined4 FUN_0092035c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x28))(param_2);
  }
  return uVar1;
}

