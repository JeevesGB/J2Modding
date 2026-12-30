// FUN_004f4015 at 004f4015

uint __thiscall FUN_004f4015(undefined2 *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0xf00;
  if (uVar1 == 0) {
    return -0x7ffb3dfe;
  }
  param_2 = FUN_004f4907(0xa8,1);
  if ((int)param_2 < 0) {
LAB_004f405d:
    *(undefined4 *)(param_1 + 4) = 0;
    *param_1 = 0xffff;
  }
  else {
    *(uint *)(param_1 + 4) = uVar1;
    if (uVar1 == 0x100) {
      *(undefined4 *)(param_1 + 0x52) = 5;
      *(code **)(param_1 + 8) = FUN_004f49d4;
      *(undefined1 *)(param_1 + 6) = 1;
      FUN_004f4945(param_1 + 0x32,5);
    }
    else {
      if (uVar1 != 0x200) {
        param_2 = -0x7ffb3dfe;
        goto LAB_004f405d;
      }
      *(undefined4 *)(param_1 + 0x52) = 8;
      *(code **)(param_1 + 8) = FUN_004f5782;
      *(undefined1 *)(param_1 + 6) = 1;
      FUN_004f4982(param_1 + 0x32,8);
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0xe) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return param_2;
}

