// FUN_0069ff80 at 0069ff80

undefined4 FUN_0069ff80(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined1 *puVar15;
  uint local_14;
  undefined1 *local_10;
  byte *local_c;
  
  pbVar11 = (byte *)*param_6;
  local_14 = param_6[1];
  uVar8 = *(uint *)(param_5 + 0x20);
  puVar15 = *(undefined1 **)(param_5 + 0x34);
  uVar4 = *(uint *)(param_5 + 0x1c);
  if (puVar15 < *(undefined1 **)(param_5 + 0x30)) {
    local_10 = *(undefined1 **)(param_5 + 0x30) + (-1 - (int)puVar15);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(param_5 + 0x2c) - (int)puVar15);
  }
  uVar7 = *(uint *)(&DAT_00768390 + param_1 * 4);
  uVar3 = *(uint *)(&DAT_00768390 + param_2 * 4);
  local_c = pbVar11;
  do {
    for (; uVar4 < 0x14; uVar4 = uVar4 + 8) {
      bVar1 = *pbVar11;
      local_14 = local_14 - 1;
      pbVar11 = pbVar11 + 1;
      uVar8 = uVar8 | (uint)bVar1 << ((byte)uVar4 & 0x1f);
      local_c = pbVar11;
    }
    bVar1 = *(byte *)(param_3 + (uVar7 & uVar8) * 8);
    uVar10 = (uint)bVar1;
    iVar14 = param_3 + (uVar7 & uVar8) * 8;
    bVar2 = *(byte *)(iVar14 + 1);
    uVar8 = uVar8 >> (bVar2 & 0x1f);
    if (uVar10 == 0) {
LAB_006a01ab:
      uVar4 = uVar4 - bVar2;
      *puVar15 = *(undefined1 *)(iVar14 + 4);
      puVar15 = puVar15 + 1;
      local_10 = local_10 + -1;
    }
    else {
      uVar4 = uVar4 - *(byte *)(iVar14 + 1);
      while ((bVar1 & 0x10) == 0) {
        if ((uVar10 & 0x40) != 0) {
          if ((uVar10 & 0x20) != 0) {
            uVar7 = param_6[1] - local_14;
            if (uVar4 >> 3 < param_6[1] - local_14) {
              uVar7 = uVar4 >> 3;
            }
            *(uint *)(param_5 + 0x20) = uVar8;
            *(uint *)(param_5 + 0x1c) = uVar4 + uVar7 * -8;
            param_6[1] = uVar7 + local_14;
            iVar14 = *param_6;
            *param_6 = (int)pbVar11 - uVar7;
            param_6[2] = param_6[2] + (((int)pbVar11 - uVar7) - iVar14);
            *(undefined1 **)(param_5 + 0x34) = puVar15;
            return 1;
          }
          param_6[6] = (int)"invalid literal/length code";
          goto LAB_006a0285;
        }
        iVar5 = (*(uint *)(&DAT_00768390 + uVar10 * 4) & uVar8) + *(int *)(iVar14 + 4);
        bVar1 = *(byte *)(iVar14 + iVar5 * 8);
        uVar10 = (uint)bVar1;
        iVar14 = iVar14 + iVar5 * 8;
        bVar2 = *(byte *)(iVar14 + 1);
        uVar8 = uVar8 >> (bVar2 & 0x1f);
        if (uVar10 == 0) goto LAB_006a01ab;
        uVar4 = uVar4 - *(byte *)(iVar14 + 1);
      }
      uVar10 = uVar10 & 0xf;
      uVar6 = (*(uint *)(&DAT_00768390 + uVar10 * 4) & uVar8) + *(int *)(iVar14 + 4);
      uVar9 = uVar8 >> (sbyte)uVar10;
      for (uVar4 = uVar4 - uVar10; uVar4 < 0xf; uVar4 = uVar4 + 8) {
        bVar1 = *pbVar11;
        local_14 = local_14 - 1;
        pbVar11 = pbVar11 + 1;
        uVar9 = uVar9 | (uint)bVar1 << ((byte)uVar4 & 0x1f);
        local_c = pbVar11;
      }
      iVar14 = param_4 + (uVar3 & uVar9) * 8;
      uVar8 = uVar9 >> (*(byte *)(iVar14 + 1) & 0x1f);
      uVar4 = uVar4 - *(byte *)(iVar14 + 1);
      bVar1 = *(byte *)(param_4 + (uVar3 & uVar9) * 8);
      while ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) != 0) {
          param_6[6] = (int)"invalid distance code";
LAB_006a0285:
          uVar7 = uVar4 >> 3;
          if (param_6[1] - local_14 <= uVar4 >> 3) {
            uVar7 = param_6[1] - local_14;
          }
          *(uint *)(param_5 + 0x20) = uVar8;
          *(uint *)(param_5 + 0x1c) = uVar4 + uVar7 * -8;
          param_6[2] = param_6[2] + (((int)pbVar11 - uVar7) - *param_6);
          param_6[1] = uVar7 + local_14;
          *param_6 = (int)pbVar11 - uVar7;
          *(undefined1 **)(param_5 + 0x34) = puVar15;
          return 0xfffffffd;
        }
        iVar5 = (*(uint *)(&DAT_00768390 + (uint)bVar1 * 4) & uVar8) + *(int *)(iVar14 + 4);
        pbVar12 = (byte *)(iVar14 + iVar5 * 8);
        iVar14 = iVar14 + iVar5 * 8;
        uVar8 = uVar8 >> (*(byte *)(iVar14 + 1) & 0x1f);
        uVar4 = uVar4 - *(byte *)(iVar14 + 1);
        bVar1 = *pbVar12;
      }
      uVar10 = bVar1 & 0xf;
      pbVar12 = pbVar11;
      pbVar11 = local_c;
      for (; uVar4 < uVar10; uVar4 = uVar4 + 8) {
        local_14 = local_14 - 1;
        uVar8 = uVar8 | (uint)*pbVar12 << ((byte)uVar4 & 0x1f);
        pbVar12 = pbVar11 + 1;
        pbVar11 = pbVar12;
      }
      uVar9 = (*(uint *)(&DAT_00768390 + uVar10 * 4) & uVar8) + *(int *)(iVar14 + 4);
      uVar8 = uVar8 >> (sbyte)uVar10;
      uVar4 = uVar4 - uVar10;
      local_10 = local_10 + -uVar6;
      if ((uint)((int)puVar15 - *(int *)(param_5 + 0x28)) < uVar9) {
        uVar9 = (*(int *)(param_5 + 0x28) - (int)puVar15) + uVar9;
        puVar13 = (undefined1 *)(*(int *)(param_5 + 0x2c) - uVar9);
        if (uVar9 < uVar6) {
          uVar6 = uVar6 - uVar9;
          do {
            *puVar15 = *puVar13;
            puVar15 = puVar15 + 1;
            puVar13 = puVar13 + 1;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
          puVar13 = *(undefined1 **)(param_5 + 0x28);
        }
      }
      else {
        puVar13 = puVar15 + -uVar9;
        *puVar15 = *puVar13;
        puVar15[1] = puVar13[1];
        puVar15 = puVar15 + 2;
        puVar13 = puVar13 + 2;
        uVar6 = uVar6 - 2;
      }
      do {
        *puVar15 = *puVar13;
        puVar15 = puVar15 + 1;
        puVar13 = puVar13 + 1;
        uVar6 = uVar6 - 1;
        local_c = pbVar11;
      } while (uVar6 != 0);
    }
    if ((local_10 < (undefined1 *)0x102) || (local_14 < 10)) {
      uVar7 = param_6[1] - local_14;
      if (uVar4 >> 3 < param_6[1] - local_14) {
        uVar7 = uVar4 >> 3;
      }
      *(uint *)(param_5 + 0x20) = uVar8;
      *(uint *)(param_5 + 0x1c) = uVar4 + uVar7 * -8;
      param_6[1] = uVar7 + local_14;
      iVar14 = *param_6;
      *param_6 = (int)pbVar11 - uVar7;
      param_6[2] = param_6[2] + (((int)pbVar11 - uVar7) - iVar14);
      *(undefined1 **)(param_5 + 0x34) = puVar15;
      return 0;
    }
  } while( true );
}

