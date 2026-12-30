// FUN_00548d80 at 00548d80

undefined4 FUN_00548d80(short param_1,undefined1 *param_2,undefined4 param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 8) {
    uVar1 = FUN_00548924(param_2,param_3,param_4);
  }
  else if (param_1 == 9) {
    uVar1 = FUN_005488cf(param_2,param_3,param_4);
  }
  else if (param_1 == 0xc) {
    uVar1 = FUN_00548ce2(param_2,param_3,param_4);
  }
  else if (param_1 == 0xe) {
    uVar1 = FUN_00548807(param_2,param_3,param_4);
  }
  else if (param_1 == 0xf) {
    uVar1 = FUN_00548b18(param_2,param_3,param_4);
  }
  else if (param_1 == 0x16) {
    *param_2 = 0xff;
    uVar1 = 0;
    *param_4 = 1;
  }
  else if (param_1 == 0x19) {
    uVar1 = FUN_005489b5(param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

