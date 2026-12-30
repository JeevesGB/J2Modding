// FUN_006af24f at 006af24f

void __cdecl FUN_006af24f(uint *param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint local_150 [20];
  uint auStack_100 [20];
  uint auStack_b0 [20];
  uint auStack_60 [20];
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = param_1;
  iVar8 = 0;
  puVar2 = (undefined1 *)((int)param_1 + 0x1f);
  do {
    local_150[iVar8] = CONCAT31(CONCAT21(CONCAT11(puVar2[-1],*puVar2),puVar2[1]),puVar2[2]);
    iVar8 = iVar8 + 1;
    puVar2 = puVar2 + 4;
  } while (iVar8 < 0x10);
  iVar8 = 0x40;
  puVar7 = local_150 + 2;
  do {
    uVar3 = puVar7[0xb] ^ puVar7[6] ^ puVar7[-2] ^ *puVar7;
    iVar8 = iVar8 + -1;
    puVar7[0xe] = uVar3 >> 0x1f | uVar3 * 2;
    puVar7 = puVar7 + 1;
  } while (iVar8 != 0);
  local_c = *param_1;
  puVar7 = param_1 + 3;
  local_10 = param_1[2];
  param_1 = (uint *)0x0;
  local_8 = *puVar7;
  uVar3 = puVar1[1];
  uVar5 = puVar1[4];
  do {
    uVar6 = local_8;
    uVar4 = local_c;
    local_c = (~uVar3 & local_8 | local_10 & uVar3) + (local_c >> 0x1b | local_c << 5) +
              local_150[(int)param_1] + 0x5a827999 + uVar5;
    local_8 = local_10;
    local_10 = uVar3 << 0x1e | uVar3 >> 2;
    param_1 = (uint *)((int)param_1 + 1);
    uVar3 = uVar4;
    uVar5 = uVar6;
  } while ((int)param_1 < 0x14);
  param_1 = (uint *)0x14;
  do {
    uVar5 = local_c;
    uVar3 = local_8;
    local_c = (uVar5 >> 0x1b | uVar5 << 5) + (local_8 ^ local_10 ^ uVar4) + local_150[(int)param_1]
              + 0x6ed9eba1 + uVar6;
    local_8 = local_10;
    local_10 = uVar4 << 0x1e | uVar4 >> 2;
    param_1 = (uint *)((int)param_1 + 1);
    uVar4 = uVar5;
    uVar6 = uVar3;
  } while ((int)param_1 < 0x28);
  param_1 = (uint *)0x28;
  do {
    uVar6 = local_c;
    uVar4 = local_8;
    local_c = ((local_10 | uVar5) & local_8 | local_10 & uVar5) + (uVar6 >> 0x1b | uVar6 << 5) +
              local_150[(int)param_1] + -0x70e44324 + uVar3;
    local_8 = local_10;
    local_10 = uVar5 << 0x1e | uVar5 >> 2;
    param_1 = (uint *)((int)param_1 + 1);
    uVar5 = uVar6;
    uVar3 = uVar4;
  } while ((int)param_1 < 0x3c);
  param_1 = (uint *)0x3c;
  do {
    uVar9 = local_10;
    uVar5 = local_c;
    uVar3 = local_8;
    local_c = (uVar5 >> 0x1b | uVar5 << 5) + (local_8 ^ uVar9 ^ uVar6) + local_150[(int)param_1] +
              -0x359d3e2a + uVar4;
    local_8 = uVar9;
    local_10 = uVar6 << 0x1e | uVar6 >> 2;
    param_1 = (uint *)((int)param_1 + 1);
    uVar6 = uVar5;
    uVar4 = uVar3;
  } while ((int)param_1 < 0x50);
  puVar1[2] = puVar1[2] + local_10;
  puVar1[1] = puVar1[1] + uVar5;
  puVar1[3] = puVar1[3] + uVar9;
  *(undefined2 *)(puVar1 + 7) = 0;
  *puVar1 = *puVar1 + local_c;
  puVar1[4] = puVar1[4] + uVar3;
  return;
}

