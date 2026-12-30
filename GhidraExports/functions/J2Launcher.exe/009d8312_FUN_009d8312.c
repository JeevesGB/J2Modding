// FUN_009d8312 at 009d8312

uint __thiscall FUN_009d8312(uint *param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  uint local_c;
  
  uVar1 = ~in_EAX;
  for (; (param_2 != 0 && (((uint)param_1 & 3) != 0)); param_1 = (uint *)((int)param_1 + 1)) {
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00cbbda0 + (((byte)*param_1 ^ uVar1) & 0xff) * 4);
    param_2 = param_2 - 1;
  }
  if (0x1f < param_2) {
    local_c = param_2 >> 5;
    do {
      uVar1 = uVar1 ^ *param_1;
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4) ^ param_1[1];
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4) ^ param_1[2];
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4) ^ param_1[3];
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4) ^ param_1[4];
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4) ^ param_1[5];
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4) ^ param_1[6];
      param_2 = param_2 - 0x20;
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4) ^ param_1[7];
      param_1 = param_1 + 8;
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4);
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  if (3 < param_2) {
    local_c = param_2 >> 2;
    do {
      uVar1 = uVar1 ^ *param_1;
      param_2 = param_2 - 4;
      uVar1 = *(uint *)(&DAT_00cbc1a0 + (uVar1 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbc5a0 + (uVar1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_00cbbda0 + (uVar1 >> 0x18) * 4) ^
              *(uint *)(&DAT_00cbc9a0 + (uVar1 & 0xff) * 4);
      param_1 = param_1 + 1;
      local_c = local_c - 1;
    } while (local_c != 0);
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = uVar1 >> 8 ^ *(uint *)(&DAT_00cbbda0 + (((byte)*param_1 ^ uVar1) & 0xff) * 4);
    param_1 = (uint *)((int)param_1 + 1);
  }
  return ~uVar1;
}

