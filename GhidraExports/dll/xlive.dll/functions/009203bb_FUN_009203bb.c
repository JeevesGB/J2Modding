// FUN_009203bb at 009203bb

undefined4 FUN_009203bb(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    (**(code **)(*param_1 + 0x14))(param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}

