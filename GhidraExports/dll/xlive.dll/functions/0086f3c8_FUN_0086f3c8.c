// FUN_0086f3c8 at 0086f3c8

undefined4
FUN_0086f3c8(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_8;
  
  uVar4 = 0;
  if (param_1 == 0) {
    uVar2 = 4;
    uVar1 = 0x140;
    uVar5 = 0;
    uVar3 = 0x10;
    local_8 = 0x16;
  }
  else {
    if (param_1 == 1) {
      uVar5 = 2;
      uVar2 = 4;
      uVar1 = 0x140;
      uVar3 = 0x10;
      param_1 = 0xfffffffe;
      local_8 = 1;
      uVar4 = uVar2;
      goto LAB_0086f43f;
    }
    if (param_1 == 2) {
      uVar5 = 2;
    }
    else {
      uVar5 = 6;
      if (param_1 != 3) {
        return 6;
      }
    }
    uVar2 = 5;
    uVar3 = 0x20;
    uVar1 = 0x280;
    uVar4 = 4;
    local_8 = 0x21;
  }
  param_1 = 7;
LAB_0086f43f:
  *param_2 = uVar1;
  *param_3 = uVar5;
  *param_4 = uVar2;
  *param_5 = uVar3;
  *param_6 = uVar4;
  *param_7 = param_1;
  *param_8 = local_8;
  return 0;
}

