// FUN_00919f4d at 00919f4d

undefined4 FUN_00919f4d(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (5 < param_4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = *param_2;
    param_3[3] = param_2[1];
    param_3[4] = param_1[2];
    param_3[5] = param_1[3];
    param_3[6] = param_2[2];
    param_3[7] = param_2[3];
    param_3[8] = *param_1;
    param_3[9] = param_1[3];
    param_3[10] = *param_2;
    param_3[0xb] = param_2[3];
    param_3[0xc] = *param_1;
    param_3[0xd] = param_1[1];
    param_3[0xe] = *param_2;
    param_3[0xf] = param_2[1];
    param_3[0x10] = param_1[2];
    param_3[0x11] = param_1[1];
    param_3[0x12] = param_2[2];
    param_3[0x13] = param_2[1];
    param_3[0x14] = param_1[2];
    param_3[0x15] = param_1[3];
    param_3[0x16] = param_2[2];
    param_3[0x17] = param_2[3];
    uVar1 = 6;
  }
  return uVar1;
}

