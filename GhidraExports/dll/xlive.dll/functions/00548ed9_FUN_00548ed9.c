// FUN_00548ed9 at 00548ed9

undefined4 FUN_00548ed9(short param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 8) {
    uVar1 = FUN_00548ab8(param_2,param_3);
  }
  else if (param_1 == 0xc) {
    uVar1 = FUN_00548e77(param_2,param_3);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

