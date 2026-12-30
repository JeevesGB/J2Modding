// FUN_0095094b at 0095094b

void FUN_0095094b(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  byte *pbVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  uint local_1c;
  byte *local_18;
  byte local_13;
  byte local_11;
  byte local_10;
  byte local_a;
  
  puVar4 = *(uint **)(param_1 + 8);
  uVar5 = puVar4[2];
  uVar20 = puVar4[1] & 0xfffffff;
  uVar16 = *puVar4 >> 1 & 0xfffffff;
  pbVar21 = (byte *)(uVar20 + 0x400000);
  puVar9 = (undefined4 *)((int)puVar4 + 0xb);
  if ((puVar9 < &DAT_00a2a228) || (&DAT_00a5c228 <= puVar9)) {
    local_18 = (undefined *)0x0;
  }
  else {
    local_18 = &DAT_00a2a228 + (((int)puVar4 - 0xa2a21dU) / 0x5000) * 0x5000;
  }
  if (local_18 == (undefined *)0x0) {
    local_18 = (byte *)((uint)puVar9 & 0xffff0000);
  }
  iVar18 = (int)puVar4 + (-0x34 - (int)local_18);
  if (iVar18 < 0) {
    iVar18 = 0;
  }
  local_1c = 0xebdfc1;
  uVar8 = 0;
  do {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar8 = uVar8 << 0x10 | DAT_00ab5574 >> 0x10;
    local_1c = local_1c >> 0x10;
  } while (local_1c != 0);
  iVar13 = 0x10;
  puVar9 = (undefined4 *)((uint)(local_18 + iVar18 + 3) & 0xfffffffc);
  iVar18 = (uVar8 % 0xebdfc1 + 0x400003 & 0xfffffffc) - (int)puVar9;
  do {
    *puVar9 = *(undefined4 *)((int)puVar9 + iVar18);
    puVar9 = puVar9 + 1;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  pbVar1 = pbVar21 + uVar16;
  uVar10 = 0;
  for (uVar8 = 0x5001 - uVar16; uVar8 != 0; uVar8 = uVar8 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar10 = uVar10 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  pbVar14 = local_18 + uVar10 % (0x5001 - uVar16);
  local_a = 0;
  if (uVar16 != 0) {
    uVar2 = *(undefined4 *)pbVar1;
    local_11 = (byte)((uint)uVar2 >> 0x18);
    bVar6 = (byte)uVar2;
    bVar12 = (byte)((uint)uVar2 >> 0x10);
    local_10 = (byte)*(undefined2 *)(pbVar1 + 4) | 1;
    bVar15 = (byte)((ushort)*(undefined2 *)(pbVar1 + 4) >> 8);
    uVar8 = uVar16 - 1;
    local_13 = (byte)((uint)uVar2 >> 8);
    if (uVar8 != 0) {
      local_18 = pbVar21 + uVar8;
      do {
        bVar7 = *local_18;
        uVar10 = (uint)bVar7;
        if ((uVar8 & 1) == 0) {
          uVar22 = (uint)local_13;
          bVar11 = (bVar7 ^ local_13) & 1;
          if (bVar11 == 0) {
            uVar19 = (uint)(byte)((bVar7 ^ local_13) >> 1);
          }
          else {
            uVar19 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar10 ^ 0x100) >> 1;
          }
          uVar17 = (uint)local_18[-1];
          if (((uVar17 ^ uVar19) & 1) == 0) {
            bVar7 = bVar6;
            if (bVar11 == 0) goto LAB_00950c0e;
LAB_00950c00:
            uVar10 = (bVar7 ^ uVar22) >> 1 ^ (int)(uVar10 ^ 0x100) >> 1;
            goto LAB_00950c14;
          }
          bVar3 = local_10;
          if (bVar11 == 0) {
            uVar10 = (uint)(byte)((bVar7 ^ local_13) >> 1);
          }
          else {
            uVar10 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar10 ^ 0x100) >> 1;
          }
LAB_00950be7:
          bVar7 = bVar3 >> 1 ^ 0x80 ^ (byte)((int)(uVar17 ^ uVar10) >> 1);
        }
        else {
          uVar22 = (uint)local_11;
          bVar11 = (bVar7 ^ local_11) & 1;
          if (bVar11 == 0) {
            uVar19 = (uint)(byte)((bVar7 ^ local_11) >> 1);
          }
          else {
            uVar19 = (uint)(byte)((bVar12 ^ local_11) >> 1) ^ (int)(uVar10 ^ 0x100) >> 1;
          }
          uVar17 = (uint)local_18[-1];
          if (((uVar17 ^ uVar19) & 1) != 0) {
            bVar3 = bVar15;
            if (bVar11 == 0) {
              uVar10 = (uint)(byte)((bVar7 ^ local_11) >> 1);
            }
            else {
              uVar10 = (uint)(byte)((bVar12 ^ local_11) >> 1) ^ (int)(uVar10 ^ 0x100) >> 1;
            }
            goto LAB_00950be7;
          }
          bVar7 = bVar12;
          if (bVar11 != 0) goto LAB_00950c00;
LAB_00950c0e:
          uVar10 = (uVar10 ^ uVar22) >> 1;
LAB_00950c14:
          bVar7 = (byte)((int)(uVar17 ^ uVar10) >> 1);
        }
        local_a = local_a ^ bVar7;
        uVar8 = uVar8 - 1;
        local_18[(int)pbVar14 - (int)pbVar21] = bVar7;
        local_18 = local_18 + -1;
      } while (uVar8 != 0);
    }
    bVar12 = *pbVar21;
    uVar8 = (uint)bVar12;
    bVar15 = (bVar12 ^ local_13) & 1;
    if (bVar15 == 0) {
      uVar10 = (uint)(byte)((bVar12 ^ local_13) >> 1);
    }
    else {
      uVar10 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar8 ^ 0x100) >> 1;
    }
    if ((uVar10 & 1) == 0) {
      if (bVar15 == 0) {
        uVar8 = (uint)(byte)((bVar12 ^ local_13) >> 1);
      }
      else {
        uVar8 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar8 ^ 0x100) >> 1;
      }
    }
    else {
      if (bVar15 == 0) {
        uVar8 = (uint)(byte)((bVar12 ^ local_13) >> 1);
      }
      else {
        uVar8 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar8 ^ 0x100) >> 1;
      }
      uVar8 = local_10 ^ uVar8 ^ 0x100;
    }
    bVar12 = (byte)((int)uVar8 >> 1);
    local_a = local_a ^ bVar12;
    *pbVar14 = bVar12;
  }
  if (local_a == pbVar1[6]) {
    iVar18 = (int)pbVar21 - (int)pbVar14;
    if (iVar18 != 0) {
      iVar13 = 0x1119b;
      uVar8 = 0;
      do {
        uVar10 = (int)(iVar13 + uVar8) / 2;
        if (uVar20 < (*(uint *)(&DAT_009d8c6c + uVar10 * 4) & 0xfffffff)) {
          iVar13 = uVar10 - 1;
          uVar10 = uVar8;
        }
        else {
          if (uVar20 <= (*(uint *)(&DAT_009d8c6c + uVar10 * 4) & 0xfffffff)) break;
          uVar10 = uVar10 + 1;
        }
        uVar8 = uVar10;
      } while ((int)uVar10 <= iVar13);
      do {
        if (0x1119b < uVar10) break;
        uVar8 = *(uint *)(&DAT_009d8c6c + uVar10 * 4);
        if (uVar20 + uVar16 <= (uVar8 & 0xfffffff)) break;
        uVar22 = (int)(uVar8 << 2) >> 0x1e & 3;
        if (uVar22 == 1) {
          iVar13 = -iVar18;
        }
        else {
          iVar13 = iVar18;
          if ((uVar22 != 2) && (iVar13 = 0, uVar22 == 3)) {
            iVar13 = 0;
          }
        }
        if (((int)uVar8 >> 0x1e & 3U) == 2) {
          *(int *)(pbVar14 + (((uVar8 & 0xfffffff) + 0x400000) - (int)pbVar21)) =
               *(int *)(pbVar14 + (((uVar8 & 0xfffffff) + 0x400000) - (int)pbVar21)) + iVar13;
        }
        uVar10 = uVar10 + 1;
      } while( true );
    }
  }
  else {
    uVar20 = FUN_0045227a();
    *(undefined1 **)(param_1 + 8) = &LAB_0096d98d;
    puVar9 = (undefined4 *)(param_1 + 0xcU & 0xfffffffc);
    uVar16 = (int)puVar9 + 0xfff;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar8 = DAT_00ab5574 >> 0x10;
    *(uint *)(param_2 + 0x14) = uVar20 & 0xfffff000;
    *(uint *)(param_2 + 8) = uVar8 % 0xffff + 1;
    for (; puVar9 < (undefined4 *)(uVar16 & 0xfffff000); puVar9 = puVar9 + 1) {
      *puVar9 = 0;
    }
    pbVar14 = &LAB_0096d98d;
  }
  *(byte **)(param_1 + 8) = pbVar14 + (uVar5 & 0xfffffff);
  FUN_0045228a();
  return;
}

