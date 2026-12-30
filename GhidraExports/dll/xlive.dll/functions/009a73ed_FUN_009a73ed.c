// FUN_009a73ed at 009a73ed

void FUN_009a73ed(int param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int local_20;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_10 = *(uint *)(param_1 + 0x158) ^ param_2[2];
  uVar9 = *(uint *)(param_1 + 0x154) ^ param_2[1];
  uVar10 = *(uint *)(param_1 + 0x150) ^ *param_2;
  local_c = *(uint *)(param_1 + 0x15c) ^ param_2[3];
  local_20 = 9;
  puVar6 = (uint *)(param_1 + 0x140);
  do {
    puVar7 = puVar6;
    uVar1 = local_10 >> 0x10;
    uVar8 = uVar9 >> 0x18;
    uVar2 = local_c >> 8;
    uVar3 = local_10 >> 0x18;
    uVar4 = local_c >> 0x10;
    uVar5 = local_c >> 0x18;
    local_c = *(uint *)(param_4 + 0xc00 + (uVar10 >> 0x18) * 4) ^
              *(uint *)(param_4 + 0x800 + (uVar9 >> 0x10 & 0xff) * 4) ^
              *(uint *)(param_4 + 0x400 + (local_10 >> 8 & 0xff) * 4) ^
              *(uint *)(param_4 + (local_c & 0xff) * 4) ^ puVar7[3];
    local_10 = puVar7[2] ^
               *(uint *)(param_4 + 0x800 + (uVar10 >> 0x10 & 0xff) * 4) ^
               *(uint *)(param_4 + 0x400 + (uVar9 >> 8 & 0xff) * 4) ^
               *(uint *)(param_4 + 0xc00 + uVar5 * 4) ^ *(uint *)(param_4 + (local_10 & 0xff) * 4);
    uVar9 = puVar7[1] ^
            *(uint *)(param_4 + 0x400 + (uVar10 >> 8 & 0xff) * 4) ^
            *(uint *)(param_4 + 0xc00 + uVar3 * 4) ^ *(uint *)(param_4 + 0x800 + (uVar4 & 0xff) * 4)
            ^ *(uint *)(param_4 + (uVar9 & 0xff) * 4);
    uVar10 = *puVar7 ^ *(uint *)(param_4 + 0xc00 + uVar8 * 4) ^
                       *(uint *)(param_4 + 0x800 + (uVar1 & 0xff) * 4) ^
                       *(uint *)(param_4 + 0x400 + (uVar2 & 0xff) * 4) ^
                       *(uint *)(param_4 + (uVar10 & 0xff) * 4);
    local_20 = local_20 + -1;
    puVar6 = puVar7 + -4;
  } while (0 < local_20);
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar10 >> 0x18) + 0x1000 + param_4),
                                       *(undefined1 *)((uVar9 >> 0x10 & 0xff) + 0x1000 + param_4)),
                              *(undefined1 *)((local_10 >> 8 & 0xff) + 0x1000 + param_4)),
                     *(undefined1 *)((local_c & 0xff) + 0x1000 + param_4));
  param_3[3] = puVar7[-1] ^ local_8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((local_c >> 0x18) + 0x1000 + param_4),
                                       *(undefined1 *)((uVar10 >> 0x10 & 0xff) + 0x1000 + param_4)),
                              *(undefined1 *)((uVar9 >> 8 & 0xff) + 0x1000 + param_4)),
                     *(undefined1 *)((local_10 & 0xff) + 0x1000 + param_4));
  param_3[2] = puVar7[-2] ^ local_8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((local_10 >> 0x18) + 0x1000 + param_4),
                                       *(undefined1 *)((local_c >> 0x10 & 0xff) + 0x1000 + param_4))
                              ,*(undefined1 *)((uVar10 >> 8 & 0xff) + 0x1000 + param_4)),
                     *(undefined1 *)((uVar9 & 0xff) + 0x1000 + param_4));
  param_3[1] = puVar7[-3] ^ local_8;
  local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar9 >> 0x18) + 0x1000 + param_4),
                                       *(undefined1 *)((local_10 >> 0x10 & 0xff) + 0x1000 + param_4)
                                      ),*(undefined1 *)((local_c >> 8 & 0xff) + 0x1000 + param_4)),
                     *(undefined1 *)((uVar10 & 0xff) + 0x1000 + param_4));
  *param_3 = puVar7[-4] ^ local_8;
  return;
}

