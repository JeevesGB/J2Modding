// FUN_0075ef08 at 0075ef08

undefined4 FUN_0075ef08(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  
  if (param_4 == (int *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else {
    if (*param_4 == 0x20) {
      uVar1 = FUN_0075eca5(param_1,param_2,param_3,param_4 + 1,param_4 + 2,param_4 + 3,param_4 + 4,
                           param_4 + 5,param_4 + 6,param_4 + 7);
      return uVar1;
    }
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}

