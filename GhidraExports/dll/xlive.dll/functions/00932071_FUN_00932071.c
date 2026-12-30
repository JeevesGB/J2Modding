// FUN_00932071 at 00932071

uint FUN_00932071(uint param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == (byte *)0x0) {
    param_1 = 0;
  }
  else {
    param_1 = ~param_1;
    if (7 < param_3) {
      uVar2 = param_3 >> 3;
      do {
        uVar1 = param_1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((*param_2 ^ param_1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((param_2[1] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((param_2[2] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((param_2[3] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((param_2[4] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((param_2[5] ^ uVar1) & 0xff) * 4);
        uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((param_2[6] ^ uVar1) & 0xff) * 4);
        param_1 = uVar1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((param_2[7] ^ uVar1) & 0xff) * 4);
        param_2 = param_2 + 8;
        param_3 = param_3 - 8;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    for (; param_3 != 0; param_3 = param_3 - 1) {
      param_1 = param_1 >> 8 ^ *(uint *)(&DAT_004578f0 + ((*param_2 ^ param_1) & 0xff) * 4);
      param_2 = param_2 + 1;
    }
    param_1 = ~param_1;
  }
  return param_1;
}

