// FUN_007be159 at 007be159

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007be159(uint *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint *puVar14;
  byte *pbVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int local_c;
  uint local_8;
  
  local_8 = 0x7be164;
  iVar3 = (**(code **)(param_1[2] + 0x30))(param_1,0x1120,0x1121,0xffffffff,300,&local_c);
  if (local_c == 0) {
    return iVar3;
  }
  iVar4 = FUN_007bd4f9(param_1);
  if ((iVar4 == 0x100) && (*(int *)(param_1[0x16] + 0x344) == 3)) {
    if (*(int *)param_1[0x17] == 0) {
      *(undefined4 *)(param_1[0x16] + 0x350) = 1;
      return 1;
    }
    uVar18 = 0x28e;
LAB_007be1ce:
    uVar19 = 10;
    uVar17 = 0x72;
  }
  else {
    if (*(int *)(param_1[0x16] + 0x344) != 2) {
      uVar18 = 0x297;
      goto LAB_007be1ce;
    }
    pbVar2 = (byte *)param_1[0x10];
    if (((uint)*pbVar2 != (int)*param_1 >> 8) || (pbVar2[1] != (byte)*param_1)) {
      FUN_00762a94(0x14,0x92,0x10a,s___ssl_s3_clnt_c_00c8ac3c,0x29f);
      uVar19 = 0x46;
      *param_1 = (uint)CONCAT11(*(undefined1 *)((int)param_1 + 1),pbVar2[1]);
      goto LAB_007be450;
    }
    pbVar12 = pbVar2 + 0x23;
    pbVar11 = pbVar2 + 2;
    puVar13 = (undefined4 *)(param_1[0x16] + 0x98);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar13 = *(undefined4 *)pbVar11;
      pbVar11 = pbVar11 + 4;
      puVar13 = puVar13 + 1;
    }
    bVar1 = pbVar2[0x22];
    uVar9 = (uint)bVar1;
    local_8 = uVar9;
    if (uVar9 < 0x21) {
      if ((uVar9 == 0) || (uVar8 = param_1[0x2f], uVar9 != *(uint *)(uVar8 + 0x44))) {
LAB_007be294:
        param_1[0x1b] = 0;
        if ((*(int *)(param_1[0x2f] + 0x44) != 0) && (iVar4 = FUN_007c0ece(param_1,0), iVar4 == 0))
        {
          uVar19 = 0x50;
          goto LAB_007be450;
        }
        *(uint *)(param_1[0x2f] + 0x44) = uVar9;
        pbVar11 = pbVar12;
        pbVar15 = (byte *)(param_1[0x2f] + 0x48);
        for (uVar8 = (uint)(bVar1 >> 2); uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pbVar15 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          pbVar15 = pbVar15 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pbVar15 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar15 = pbVar15 + 1;
        }
      }
      else {
        bVar16 = true;
        uVar7 = uVar9;
        pbVar11 = pbVar12;
        pbVar15 = (byte *)(uVar8 + 0x48);
        do {
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          bVar16 = *pbVar11 == *pbVar15;
          pbVar11 = pbVar11 + 1;
          pbVar15 = pbVar15 + 1;
        } while (bVar16);
        if (!bVar16) goto LAB_007be294;
        uVar9 = param_1[0x26];
        if (uVar9 != *(uint *)(uVar8 + 0x68)) {
LAB_007be27a:
          uVar19 = 0x2f;
          uVar18 = 0x2bd;
          uVar17 = 0x110;
          goto LAB_007be3fc;
        }
        bVar16 = true;
        pcVar10 = (char *)(uVar8 + 0x6c);
        puVar14 = param_1 + 0x27;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          bVar16 = *pcVar10 == (char)*puVar14;
          pcVar10 = pcVar10 + 1;
          puVar14 = (uint *)((int)puVar14 + 1);
        } while (bVar16);
        if (!bVar16) goto LAB_007be27a;
        param_1[0x1b] = 1;
      }
      pbVar12 = pbVar12 + local_8;
      iVar4 = (**(code **)(param_1[2] + 0x48))(pbVar12);
      if (iVar4 == 0) {
        uVar19 = 0x2f;
        uVar18 = 0x2d8;
        uVar17 = 0xf8;
      }
      else {
        iVar5 = (**(code **)(param_1[2] + 0x4c))(0,0);
        uVar18 = FUN_007bd0b2(param_1);
        iVar6 = FUN_0076601a(uVar18,iVar4);
        if (iVar6 < 0) {
          uVar19 = 0x2f;
          uVar18 = 0x2e3;
          uVar17 = 0x105;
        }
        else {
          iVar6 = *(int *)(param_1[0x2f] + 0xac);
          if (iVar6 != 0) {
            *(undefined4 *)(param_1[0x2f] + 0xb0) = *(undefined4 *)(iVar6 + 8);
          }
          if (((param_1[0x1b] == 0) || (*(int *)(param_1[0x2f] + 0xb0) == *(int *)(iVar4 + 8))) ||
             ((param_1[0x3d] & 8) != 0)) {
            *(int *)(param_1[0x16] + 0x348) = iVar4;
            bVar1 = pbVar12[iVar5];
            iVar4 = 0;
            if ((bVar1 == 0) ||
               (iVar4 = FUN_007c07ae(*(undefined4 *)(param_1[0x36] + 0x98),bVar1), iVar4 != 0)) {
              *(int *)(param_1[0x16] + 0x37c) = iVar4;
              if (pbVar12 + iVar5 + 1 != pbVar2 + iVar3) {
                FUN_00762a94(0x14,0x92,0x73,s___ssl_s3_clnt_c_00c8ac3c,0x318);
                return -1;
              }
              return 1;
            }
            uVar19 = 0x2f;
            uVar18 = 0x30b;
            uVar17 = 0x101;
          }
          else {
            uVar19 = 0x2f;
            uVar18 = 0x2f2;
            uVar17 = 0xc5;
          }
        }
      }
    }
    else {
      uVar19 = 0x2f;
      uVar18 = 0x2b1;
      uVar17 = 300;
    }
  }
LAB_007be3fc:
  FUN_00762a94(0x14,0x92,uVar17,s___ssl_s3_clnt_c_00c8ac3c,uVar18);
LAB_007be450:
  FUN_007c277f(param_1,2,uVar19);
  return -1;
}

