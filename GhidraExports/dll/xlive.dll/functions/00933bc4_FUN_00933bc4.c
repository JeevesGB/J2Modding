// FUN_00933bc4 at 00933bc4

int FUN_00933bc4(int *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int *piVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  short *psVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  bool bVar20;
  short local_2c;
  uint local_28;
  uint local_24;
  int local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_10 = 0;
  uVar3 = param_3[2];
  iVar15 = *param_1;
  uVar4 = param_3[3];
  pbVar17 = param_3 + 10;
  if (CONCAT11(*param_3,param_3[1]) == -1) {
    while( true ) {
      bVar5 = pbVar17[1];
      bVar6 = pbVar17[3];
      bVar7 = pbVar17[2];
      local_c = 1;
      local_28 = 1;
      local_24 = 1;
      if ((bVar5 & 1) == 0) {
        param_3 = (undefined1 *)(uint)pbVar17[4];
        local_8 = (uint)pbVar17[5];
        pbVar17 = pbVar17 + 6;
      }
      else {
        param_3 = (undefined1 *)(uint)CONCAT11(pbVar17[4],pbVar17[5]);
        local_8 = (uint)CONCAT11(pbVar17[6],pbVar17[7]);
        pbVar17 = pbVar17 + 8;
      }
      if ((bVar5 & 2) != 0) {
        if ((bVar5 & 1) == 0) {
          param_3 = (undefined1 *)(int)(char)param_3;
          local_8 = (uint)(char)local_8;
        }
        else {
          param_3 = (undefined1 *)(int)(short)param_3;
          local_8 = (uint)(short)local_8;
        }
      }
      bVar20 = (bVar5 & 200) != 0;
      if (bVar20) {
        local_c = (int)(short)((ushort)*pbVar17 << 8) | (uint)pbVar17[1];
        pbVar17 = pbVar17 + 2;
      }
      uVar10 = local_c;
      if ((bVar5 & 0xc0) != 0) {
        local_c = (int)(short)((ushort)*pbVar17 << 8) | (uint)pbVar17[1];
        pbVar17 = pbVar17 + 2;
      }
      if ((char)bVar5 < '\0') {
        local_24 = (int)(short)((ushort)*pbVar17 << 8) | (uint)pbVar17[1];
        pbVar18 = pbVar17 + 2;
        pbVar19 = pbVar17 + 3;
        pbVar17 = pbVar17 + 4;
        local_28 = local_c;
        local_c = (int)(short)((ushort)*pbVar18 << 8) | (uint)*pbVar19;
      }
      local_18 = 0;
      FUN_0093406b(iVar15 + 0x2b0);
      local_10 = FUN_009331f9(param_1,CONCAT11(bVar7,bVar6),iVar15 + 0x2b0);
      if (local_10 < 0) break;
      if (0 < *(int *)(iVar15 + 0x2b4)) {
        do {
          piVar1 = (int *)(*(int *)(iVar15 + 700) + local_18 * 8);
          iVar9 = *piVar1;
          iVar12 = piVar1[1];
          if ((char)bVar5 < '\0') {
            iVar11 = iVar9 * local_28;
            iVar9 = (int)(iVar12 * local_24 + iVar9 * uVar10) >> 0xe;
            iVar12 = (int)(iVar11 + iVar12 * local_c) >> 0xe;
          }
          else if (bVar20) {
            iVar9 = (int)(iVar9 * uVar10) >> 0xe;
            iVar12 = (int)(iVar12 * local_c) >> 0xe;
          }
          *piVar1 = iVar9 + (int)param_3 * 0x10;
          *(uint *)(*(int *)(iVar15 + 700) + 4 + local_18 * 8) = iVar12 + local_8 * -0x10;
          local_18 = local_18 + 1;
        } while (local_18 < *(int *)(iVar15 + 0x2b4));
      }
      iVar9 = FUN_00934106(param_5,iVar15 + 0x2b0,0,0);
      if (iVar9 < 0) {
        return iVar9;
      }
      if ((bVar5 & 0x20) == 0) {
        return iVar9;
      }
    }
  }
  else {
    local_2c = 0;
    iVar9 = (int)CONCAT11(*param_3,param_3[1]);
    pbVar19 = pbVar17 + iVar9 * 2;
    uVar8 = CONCAT11(pbVar19[-2],pbVar19[-1]) + 1;
    uVar10 = (uint)uVar8;
    pbVar19 = pbVar19 + CONCAT11(*pbVar19,pbVar19[1]) + 2;
    if (*(uint *)(iVar15 + 0x2cc) < uVar10 << 3) {
      iVar12 = ((uVar8 >> 6) + 1) * 0x200;
      if (*(int *)(iVar15 + 0x2c8) != 0) {
        FUN_00936e40(*(int *)(iVar15 + 0x2c8));
      }
      *(undefined4 *)(iVar15 + 0x2cc) = 0;
      iVar11 = FUN_00936e15(iVar12);
      *(int *)(iVar15 + 0x2c8) = iVar11;
      if (iVar11 == 0) {
        return -8;
      }
      *(int *)(iVar15 + 0x2cc) = iVar12;
    }
    iVar12 = *(int *)(iVar15 + 0x2c8);
    param_3 = (undefined1 *)0x0;
    pbVar18 = pbVar19;
    if (uVar10 != 0) {
      do {
        bVar5 = *pbVar18;
        pbVar19 = pbVar18 + 1;
        iVar11 = (int)param_3 + 1;
        *(ushort *)(iVar12 + 4 + (int)param_3 * 8) = (ushort)bVar5;
        param_3 = (undefined1 *)iVar11;
        if ((bVar5 & 8) != 0) {
          uVar13 = (uint)*pbVar19;
          pbVar19 = pbVar18 + 2;
          if (uVar13 != 0) {
            puVar14 = (ushort *)(iVar12 + 4 + iVar11 * 8);
            param_3 = (undefined1 *)(iVar11 + uVar13);
            do {
              uVar13 = uVar13 - 1;
              *puVar14 = (ushort)bVar5;
              puVar14 = puVar14 + 4;
            } while (uVar13 != 0);
          }
        }
        pbVar18 = pbVar19;
      } while ((int)param_3 < (int)uVar10);
    }
    if ((*(byte *)(iVar15 + 0x2ac) & 2) == 0) {
      local_2c = FUN_0093278c(iVar15 + 0x130,param_2);
      local_2c = local_2c - CONCAT11(uVar3,uVar4);
    }
    iVar15 = 0;
    sVar2 = 0;
    if (uVar10 != 0) {
      do {
        uVar8 = *(ushort *)(iVar12 + 4 + iVar15 * 8) & 0x12;
        if (uVar8 == 0) {
          sVar2 = sVar2 + CONCAT11(*pbVar19,pbVar19[1]);
          pbVar19 = pbVar19 + 2;
        }
        else {
          if (uVar8 == 2) {
            uVar8 = -(ushort)*pbVar19;
          }
          else {
            if (uVar8 != 0x12) goto LAB_00933f6d;
            uVar8 = (ushort)*pbVar19;
          }
          sVar2 = sVar2 + uVar8;
          pbVar19 = pbVar19 + 1;
        }
LAB_00933f6d:
        *(short *)(iVar12 + iVar15 * 8) = local_2c + sVar2;
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)uVar10);
    }
    sVar2 = 0;
    if (uVar10 != 0) {
      psVar16 = (short *)(iVar12 + 2);
      param_3 = (undefined1 *)uVar10;
      do {
        uVar8 = psVar16[1] & 0x24;
        if (uVar8 == 0) {
          sVar2 = sVar2 + CONCAT11(*pbVar19,pbVar19[1]);
          pbVar19 = pbVar19 + 2;
        }
        else {
          if (uVar8 == 4) {
            uVar8 = -(ushort)*pbVar19;
          }
          else {
            if (uVar8 != 0x24) goto LAB_00933fca;
            uVar8 = (ushort)*pbVar19;
          }
          sVar2 = sVar2 + uVar8;
          pbVar19 = pbVar19 + 1;
        }
LAB_00933fca:
        *psVar16 = -sVar2;
        psVar16 = psVar16 + 4;
        param_3 = (undefined1 *)((int)param_3 - 1);
      } while (param_3 != (undefined1 *)0x0);
    }
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      FUN_00932963(param_1,iVar12,uVar10);
    }
    if ((*(byte *)(param_1 + 3) & 2) != 0) {
      FUN_00933233(param_1,iVar12,uVar10,pbVar17,iVar9);
    }
    FUN_009327bf(iVar12,pbVar17,iVar9,param_5);
  }
  return local_10;
}

