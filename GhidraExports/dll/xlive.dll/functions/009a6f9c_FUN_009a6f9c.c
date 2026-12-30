// FUN_009a6f9c at 009a6f9c

void FUN_009a6f9c(uint *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *local_20;
  uint local_18;
  uint local_14;
  uint local_c;
  uint local_8;
  
  local_18 = *param_2;
  *param_1 = local_18;
  param_1[0x2c] = local_18;
  local_14 = param_2[1];
  param_1[1] = local_14;
  param_1[0x2d] = local_14;
  uVar5 = param_2[2];
  param_1[2] = uVar5;
  param_1[0x2e] = uVar5;
  local_c = param_2[3];
  param_1[3] = local_c;
  param_1[0x2f] = local_c;
  pbVar6 = (byte *)(param_3 + 0x110f);
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((local_c & 0xff) + param_3),
                                       *(undefined1 *)((local_c >> 0x18) + param_3)),
                              *(undefined1 *)((local_c >> 0x10 & 0xff) + param_3)),
                     *(byte *)((local_c >> 8 & 0xff) + param_3) ^ *pbVar6);
  local_18 = local_8 ^ local_18;
  local_14 = local_14 ^ local_18;
  uVar5 = uVar5 ^ local_14;
  param_1[5] = local_14;
  local_c = local_c ^ uVar5;
  param_1[7] = local_c;
  local_20 = pbVar6 + (-0x1106 - param_3);
  param_1[4] = local_18;
  param_1[6] = uVar5;
  puVar1 = param_1 + 4;
  do {
    puVar2 = puVar1;
    puVar2[0x2c] = *(uint *)(param_3 + 0xd00 + (local_18 >> 0x18) * 4) ^
                   *(uint *)(param_3 + 0x900 + (local_18 >> 0x10 & 0xff) * 4) ^
                   *(uint *)(param_3 + 0x500 + (local_18 >> 8 & 0xff) * 4) ^
                   *(uint *)(param_3 + 0x100 + (local_18 & 0xff) * 4);
    puVar2[0x2d] = *(uint *)(param_3 + 0xd00 + (local_14 >> 0x18) * 4) ^
                   *(uint *)(param_3 + 0x900 + (local_14 >> 0x10 & 0xff) * 4) ^
                   *(uint *)(param_3 + 0x500 + (local_14 >> 8 & 0xff) * 4) ^
                   *(uint *)(param_3 + 0x100 + (local_14 & 0xff) * 4);
    puVar2[0x2e] = *(uint *)(param_3 + 0xd00 + (uVar5 >> 0x18) * 4) ^
                   *(uint *)(param_3 + 0x900 + (uVar5 >> 0x10 & 0xff) * 4) ^
                   *(uint *)(param_3 + 0x500 + (uVar5 >> 8 & 0xff) * 4) ^
                   *(uint *)(param_3 + 0x100 + (uVar5 & 0xff) * 4);
    uVar3 = local_c >> 0x10 & 0xff;
    uVar4 = local_c >> 8 & 0xff;
    puVar2[0x2f] = *(uint *)(param_3 + 0xd00 + (local_c >> 0x18) * 4) ^
                   *(uint *)(param_3 + 0x900 + uVar3 * 4) ^ *(uint *)(param_3 + 0x500 + uVar4 * 4) ^
                   *(uint *)(param_3 + 0x100 + (local_c & 0xff) * 4);
    pbVar6 = pbVar6 + -1;
    local_20 = local_20 + -1;
    local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_3 + (local_c & 0xff)),
                                         *(undefined1 *)((local_c >> 0x18) + param_3)),
                                *(undefined1 *)(param_3 + uVar3)),
                       *(byte *)(param_3 + uVar4) ^ *pbVar6);
    local_18 = local_8 ^ local_18;
    local_14 = local_14 ^ local_18;
    puVar2[4] = local_18;
    puVar2[5] = local_14;
    uVar5 = uVar5 ^ local_14;
    local_c = local_c ^ uVar5;
    puVar2[6] = uVar5;
    puVar2[7] = local_c;
    puVar1 = puVar2 + 4;
  } while (local_20 != (byte *)0x0);
  puVar2[0x32] = uVar5;
  puVar2[0x33] = local_c;
  puVar2[0x30] = local_18;
  puVar2[0x31] = local_14;
  return;
}

