// FUN_00548f0d at 00548f0d

undefined4 FUN_00548f0d(short param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 == 1) {
    uVar1 = FUN_00548a53(param_2,param_3,param_4);
  }
  else if (param_1 == 3) {
    uVar1 = FUN_00548ed9(param_2,param_3,param_4);
  }
  return uVar1;
}

