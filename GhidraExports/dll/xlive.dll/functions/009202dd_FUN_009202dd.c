// FUN_009202dd at 009202dd

undefined4 FUN_009202dd(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x5c))(param_2);
  }
  return uVar1;
}

