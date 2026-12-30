// FUN_00566690 at 00566690

void __fastcall
FUN_00566690(uint param_1,uint param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 in_XMM0_Da;
  undefined4 in_XMM1_Da;
  
  param_3[0xd] = 0;
  param_3[1] = in_XMM0_Da;
  param_3[2] = in_XMM0_Da;
  param_3[0x10] = 0x3dcccccd;
  param_3[3] = param_4;
  param_3[4] = param_4;
  param_3[6] = in_XMM1_Da;
  param_3[5] = param_5;
  param_3[7] = param_6;
  param_3[8] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[10] = 0x3f800000;
  *(undefined1 *)((int)param_3 + 0x39) = 0xff;
  *(undefined1 *)(param_3 + 0xe) = 0xff;
  *param_3 = 0;
  param_3[0xf] = ((param_1 & 3 | 0x14) << 5 | param_2 & 0x1f) * 8 | param_3[0xf] & 0xffff1400;
  param_3[9] = 0;
  return;
}

