// FUN_006b3491 at 006b3491

void __fastcall FUN_006b3491(int param_1)

{
  int in_EAX;
  undefined1 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_154 [40];
  uint auStack_b4 [20];
  uint auStack_64 [20];
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  puVar1 = (undefined1 *)(param_1 + 2);
  do {
    local_154[uVar6] = CONCAT31(CONCAT21(CONCAT11(puVar1[-2],puVar1[-1]),*puVar1),puVar1[1]);
    uVar6 = uVar6 + 1;
    puVar1 = puVar1 + 4;
  } while (uVar6 < 0x10);
  uVar6 = *(uint *)(in_EAX + 0xc);
  uVar3 = *(uint *)(in_EAX + 0x10);
  local_10 = *(uint *)(in_EAX + 8);
  local_8 = *(uint *)(in_EAX + 0x14);
  local_c = *(uint *)(in_EAX + 0x18);
  local_14 = uVar6;
  iVar9 = 0x40;
  puVar2 = local_154 + 2;
  do {
    uVar4 = puVar2[0xb] ^ puVar2[6] ^ puVar2[-2] ^ *puVar2;
    iVar9 = iVar9 + -1;
    puVar2[0xe] = uVar4 << 1 | (uint)((int)uVar4 < 0);
    puVar2 = puVar2 + 1;
  } while (iVar9 != 0);
  uVar4 = 0;
  do {
    uVar8 = local_8;
    uVar5 = local_c;
    uVar7 = local_10;
    uVar6 = (local_8 ^ uVar3) & uVar6 ^ local_8;
    puVar2 = local_154 + uVar4;
    local_8 = uVar3;
    uVar4 = uVar4 + 1;
    local_c = uVar8;
    uVar5 = uVar5 + 0x5a827999 + (local_10 << 5 | local_10 >> 0x1b) + uVar6 + *puVar2;
    uVar3 = local_14 << 0x1e | local_14 >> 2;
    local_14 = local_10;
    local_10 = uVar5;
    uVar6 = uVar7;
  } while (uVar4 < 0x14);
  uVar6 = uVar3;
  local_14 = uVar7;
  if (0x27 < uVar4) goto LAB_006b35c0;
  do {
    uVar8 = uVar5;
    uVar5 = local_8;
    local_10 = local_c + 0x6ed9eba1 +
               (uVar8 << 5 | uVar8 >> 0x1b) + (local_8 ^ uVar6 ^ uVar7) + local_154[uVar4];
    uVar3 = uVar7 << 0x1e | uVar7 >> 2;
    uVar4 = uVar4 + 1;
    local_8 = uVar6;
    local_c = uVar5;
    uVar6 = uVar3;
    uVar7 = uVar8;
    uVar5 = local_10;
  } while (uVar4 < 0x28);
  while( true ) {
    local_14 = uVar8;
LAB_006b35c0:
    uVar6 = local_8;
    uVar8 = local_10;
    if (0x3b < uVar4) break;
    uVar5 = (uVar3 | local_14) & local_8;
    local_8 = uVar3;
    local_10 = (uVar5 | uVar3 & local_14) + local_154[uVar4] + local_c + -0x70e44324 +
               (local_10 << 5 | local_10 >> 0x1b);
    local_c = uVar6;
    uVar4 = uVar4 + 1;
    uVar3 = local_14 << 0x1e | local_14 >> 2;
  }
  for (; uVar6 = local_8, uVar4 < 0x50; uVar4 = uVar4 + 1) {
    iVar9 = (local_8 ^ uVar3 ^ local_14) + local_154[uVar4] + local_c;
    local_8 = uVar3;
    local_c = uVar6;
    uVar3 = local_14 << 0x1e | local_14 >> 2;
    local_14 = local_10;
    local_10 = iVar9 + -0x359d3e2a + (local_10 << 5 | local_10 >> 0x1b);
  }
  *(uint *)(in_EAX + 8) = *(int *)(in_EAX + 8) + local_10;
  *(uint *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + local_14;
  *(uint *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + uVar3;
  *(uint *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + local_8;
  *(uint *)(in_EAX + 0x18) = *(int *)(in_EAX + 0x18) + local_c;
  return;
}

