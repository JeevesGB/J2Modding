// FUN_008e7609 at 008e7609

void FUN_008e7609(int param_1,int param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  byte *pbVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  uint local_1c;
  byte *local_18;
  byte local_13;
  byte local_11;
  byte local_10;
  byte local_a;
  
  piVar8 = (int *)(param_1 + 0xc);
  puVar4 = (uint *)*piVar8;
  uVar5 = *puVar4;
  uVar21 = puVar4[2] & 0xfffffff;
  uVar17 = puVar4[1] & 0xfffffff;
  pbVar22 = (byte *)(uVar21 + 0x400000);
  puVar10 = (undefined4 *)((int)puVar4 + 0xb);
  if ((puVar10 < &DAT_00a2a228) || (&DAT_00a5c228 <= puVar10)) {
    local_18 = (undefined *)0x0;
  }
  else {
    local_18 = &DAT_00a2a228 + (((int)puVar4 - 0xa2a21dU) / 0x5000) * 0x5000;
  }
  if (local_18 == (undefined *)0x0) {
    local_18 = (byte *)((uint)puVar10 & 0xffff0000);
  }
  iVar19 = (int)puVar4 + (-0x34 - (int)local_18);
  if (iVar19 < 0) {
    iVar19 = 0;
  }
  local_1c = 0xebdfc1;
  uVar9 = 0;
  do {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar9 = uVar9 << 0x10 | DAT_00ab5574 >> 0x10;
    local_1c = local_1c >> 0x10;
  } while (local_1c != 0);
  puVar10 = (undefined4 *)((uint)(local_18 + iVar19 + 3) & 0xfffffffc);
  iVar19 = 0x10;
  iVar12 = (uVar9 % 0xebdfc1 + 0x400003 & 0xfffffffc) - (int)puVar10;
  do {
    *puVar10 = *(undefined4 *)((int)puVar10 + iVar12);
    puVar10 = puVar10 + 1;
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  pbVar1 = pbVar22 + uVar17;
  uVar11 = 0;
  for (uVar9 = 0x5001 - uVar17; uVar9 != 0; uVar9 = uVar9 >> 0x10) {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar11 = uVar11 << 0x10 | DAT_00ab5574 >> 0x10;
  }
  pbVar15 = local_18 + uVar11 % (0x5001 - uVar17);
  local_a = 0;
  if (uVar17 != 0) {
    uVar2 = *(undefined4 *)pbVar1;
    local_11 = (byte)((uint)uVar2 >> 0x18);
    bVar6 = (byte)uVar2;
    bVar14 = (byte)((uint)uVar2 >> 0x10);
    local_10 = (byte)*(undefined2 *)(pbVar1 + 4) | 1;
    bVar16 = (byte)((ushort)*(undefined2 *)(pbVar1 + 4) >> 8);
    uVar9 = uVar17 - 1;
    local_13 = (byte)((uint)uVar2 >> 8);
    if (uVar9 != 0) {
      local_18 = pbVar22 + uVar9;
      do {
        bVar7 = *local_18;
        uVar11 = (uint)bVar7;
        if ((uVar9 & 1) == 0) {
          uVar23 = (uint)local_13;
          bVar13 = (bVar7 ^ local_13) & 1;
          if (bVar13 == 0) {
            uVar20 = (uint)(byte)((bVar7 ^ local_13) >> 1);
          }
          else {
            uVar20 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar11 ^ 0x100) >> 1;
          }
          uVar18 = (uint)local_18[-1];
          if (((uVar18 ^ uVar20) & 1) == 0) {
            bVar7 = bVar6;
            if (bVar13 == 0) goto LAB_008e78d1;
LAB_008e78c3:
            uVar11 = (bVar7 ^ uVar23) >> 1 ^ (int)(uVar11 ^ 0x100) >> 1;
            goto LAB_008e78d7;
          }
          bVar3 = local_10;
          if (bVar13 == 0) {
            uVar11 = (uint)(byte)((bVar7 ^ local_13) >> 1);
          }
          else {
            uVar11 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar11 ^ 0x100) >> 1;
          }
LAB_008e78aa:
          bVar7 = bVar3 >> 1 ^ 0x80 ^ (byte)((int)(uVar18 ^ uVar11) >> 1);
        }
        else {
          uVar23 = (uint)local_11;
          bVar13 = (bVar7 ^ local_11) & 1;
          if (bVar13 == 0) {
            uVar20 = (uint)(byte)((bVar7 ^ local_11) >> 1);
          }
          else {
            uVar20 = (uint)(byte)((bVar14 ^ local_11) >> 1) ^ (int)(uVar11 ^ 0x100) >> 1;
          }
          uVar18 = (uint)local_18[-1];
          if (((uVar18 ^ uVar20) & 1) != 0) {
            bVar3 = bVar16;
            if (bVar13 == 0) {
              uVar11 = (uint)(byte)((bVar7 ^ local_11) >> 1);
            }
            else {
              uVar11 = (uint)(byte)((bVar14 ^ local_11) >> 1) ^ (int)(uVar11 ^ 0x100) >> 1;
            }
            goto LAB_008e78aa;
          }
          bVar7 = bVar14;
          if (bVar13 != 0) goto LAB_008e78c3;
LAB_008e78d1:
          uVar11 = (uVar11 ^ uVar23) >> 1;
LAB_008e78d7:
          bVar7 = (byte)((int)(uVar18 ^ uVar11) >> 1);
        }
        local_a = local_a ^ bVar7;
        uVar9 = uVar9 - 1;
        local_18[(int)pbVar15 - (int)pbVar22] = bVar7;
        local_18 = local_18 + -1;
      } while (uVar9 != 0);
    }
    bVar14 = *pbVar22;
    uVar9 = (uint)bVar14;
    bVar16 = (bVar14 ^ local_13) & 1;
    if (bVar16 == 0) {
      uVar11 = (uint)(byte)((bVar14 ^ local_13) >> 1);
    }
    else {
      uVar11 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar9 ^ 0x100) >> 1;
    }
    if ((uVar11 & 1) == 0) {
      if (bVar16 == 0) {
        uVar9 = (uint)(byte)((bVar14 ^ local_13) >> 1);
      }
      else {
        uVar9 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar9 ^ 0x100) >> 1;
      }
    }
    else {
      if (bVar16 == 0) {
        uVar9 = (uint)(byte)((bVar14 ^ local_13) >> 1);
      }
      else {
        uVar9 = (uint)(byte)((bVar6 ^ local_13) >> 1) ^ (int)(uVar9 ^ 0x100) >> 1;
      }
      uVar9 = local_10 ^ uVar9 ^ 0x100;
    }
    bVar14 = (byte)((int)uVar9 >> 1);
    local_a = local_a ^ bVar14;
    *pbVar15 = bVar14;
  }
  if (local_a == pbVar1[6]) {
    iVar19 = (int)pbVar22 - (int)pbVar15;
    if (iVar19 != 0) {
      iVar12 = 0x1119b;
      uVar9 = 0;
      do {
        uVar11 = (int)(iVar12 + uVar9) / 2;
        if (uVar21 < (*(uint *)(&DAT_009d8c6c + uVar11 * 4) & 0xfffffff)) {
          iVar12 = uVar11 - 1;
          uVar11 = uVar9;
        }
        else {
          if (uVar21 <= (*(uint *)(&DAT_009d8c6c + uVar11 * 4) & 0xfffffff)) break;
          uVar11 = uVar11 + 1;
        }
        uVar9 = uVar11;
      } while ((int)uVar11 <= iVar12);
      do {
        if (0x1119b < uVar11) break;
        uVar9 = *(uint *)(&DAT_009d8c6c + uVar11 * 4);
        if (uVar21 + uVar17 <= (uVar9 & 0xfffffff)) break;
        uVar23 = (int)(uVar9 << 2) >> 0x1e & 3;
        if (uVar23 == 1) {
          iVar12 = -iVar19;
        }
        else {
          iVar12 = iVar19;
          if ((uVar23 != 2) && (iVar12 = 0, uVar23 == 3)) {
            iVar12 = 0;
          }
        }
        if (((int)uVar9 >> 0x1e & 3U) == 2) {
          *(int *)(pbVar15 + (((uVar9 & 0xfffffff) + 0x400000) - (int)pbVar22)) =
               *(int *)(pbVar15 + (((uVar9 & 0xfffffff) + 0x400000) - (int)pbVar22)) + iVar12;
        }
        uVar11 = uVar11 + 1;
      } while( true );
    }
  }
  else {
    uVar21 = FUN_0045227a();
    puVar10 = (undefined4 *)((uint)piVar8 & 0xfffffffc);
    uVar17 = (int)puVar10 + 0xfff;
    *(undefined1 **)(param_1 + 8) = &LAB_0096d98d;
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar9 = DAT_00ab5574 >> 0x10;
    *(uint *)(param_2 + 0x14) = uVar21 & 0xfffff000;
    *(uint *)(param_2 + 8) = uVar9 % 0xffff + 1;
    for (; puVar10 < (undefined4 *)(uVar17 & 0xfffff000); puVar10 = puVar10 + 1) {
      *puVar10 = 0;
    }
    pbVar15 = &LAB_0096d98d;
  }
  *(byte **)(param_1 + 8) = pbVar15 + (uVar5 >> 1 & 0xfffffff);
  *piVar8 = *piVar8 + 0xc;
  FUN_0045228a();
  return;
}

