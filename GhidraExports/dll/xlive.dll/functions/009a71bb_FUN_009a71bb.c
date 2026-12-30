// FUN_009a71bb at 009a71bb

void FUN_009a71bb(uint *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int local_1c;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = param_1[2] ^ param_2[2];
  uVar8 = *param_1 ^ *param_2;
  uVar10 = param_1[1] ^ param_2[1];
  local_c = param_1[3] ^ param_2[3];
  local_1c = 9;
  puVar6 = param_1 + 4;
  do {
    puVar9 = puVar6;
    uVar1 = local_c >> 0x18;
    uVar7 = uVar10 >> 8;
    uVar2 = local_10 >> 0x10;
    uVar3 = local_c >> 0x10;
    uVar4 = local_10 >> 8;
    uVar5 = local_c >> 8;
    local_c = *(uint *)(param_4 + 0x800 + (uVar10 >> 0x10 & 0xff) * 4) ^
              *(uint *)(param_4 + 0x400 + (uVar8 >> 8 & 0xff) * 4) ^
              *(uint *)(param_4 + 0xc00 + (local_10 >> 0x18) * 4) ^
              *(uint *)(param_4 + (local_c & 0xff) * 4) ^ puVar9[3];
    local_10 = puVar9[2] ^
               *(uint *)(param_4 + 0xc00 + (uVar10 >> 0x18) * 4) ^
               *(uint *)(param_4 + 0x800 + (uVar8 >> 0x10 & 0xff) * 4) ^
               *(uint *)(param_4 + 0x400 + (uVar5 & 0xff) * 4) ^
               *(uint *)(param_4 + (local_10 & 0xff) * 4);
    uVar10 = puVar9[1] ^
             *(uint *)(param_4 + 0xc00 + (uVar8 >> 0x18) * 4) ^
             *(uint *)(param_4 + 0x800 + (uVar3 & 0xff) * 4) ^
             *(uint *)(param_4 + 0x400 + (uVar4 & 0xff) * 4) ^
             *(uint *)(param_4 + (uVar10 & 0xff) * 4);
    uVar8 = *puVar9 ^ *(uint *)(param_4 + 0x400 + (uVar7 & 0xff) * 4) ^
                      *(uint *)(param_4 + 0xc00 + uVar1 * 4) ^
                      *(uint *)(param_4 + 0x800 + (uVar2 & 0xff) * 4) ^
                      *(uint *)(param_4 + (uVar8 & 0xff) * 4);
    local_1c = local_1c + -1;
    puVar6 = puVar9 + 4;
  } while (0 < local_1c);
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_4 + 1 + (local_10 >> 0x18) * 4),
                                       *(undefined1 *)(param_4 + 1 + (uVar10 >> 0x10 & 0xff) * 4)),
                              *(undefined1 *)(param_4 + 1 + (uVar8 >> 8 & 0xff) * 4)),
                     *(undefined1 *)(param_4 + 1 + (local_c & 0xff) * 4));
  param_3[3] = puVar9[7] ^ local_8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_4 + 1 + (uVar10 >> 0x18) * 4),
                                       *(undefined1 *)(param_4 + 1 + (uVar8 >> 0x10 & 0xff) * 4)),
                              *(undefined1 *)(param_4 + 1 + (local_c >> 8 & 0xff) * 4)),
                     *(undefined1 *)(param_4 + 1 + (local_10 & 0xff) * 4));
  param_3[2] = puVar9[6] ^ local_8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_4 + 1 + (uVar8 >> 0x18) * 4),
                                       *(undefined1 *)(param_4 + 1 + (local_c >> 0x10 & 0xff) * 4)),
                              *(undefined1 *)(param_4 + 1 + (local_10 >> 8 & 0xff) * 4)),
                     *(undefined1 *)(param_4 + 1 + (uVar10 & 0xff) * 4));
  param_3[1] = puVar9[5] ^ local_8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_4 + 1 + (local_c >> 0x18) * 4),
                                       *(undefined1 *)(param_4 + 1 + (local_10 >> 0x10 & 0xff) * 4))
                              ,*(undefined1 *)(param_4 + 1 + (uVar10 >> 8 & 0xff) * 4)),
                     *(undefined1 *)(param_4 + 1 + (uVar8 & 0xff) * 4));
  *param_3 = puVar9[4] ^ local_8;
  return;
}

