// FUN_007c2801 at 007c2801

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_007c2801(void)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *unaff_EBX;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char local_60 [64];
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  char *local_10;
  int local_c;
  int local_8;
  
  iVar5 = unaff_EBX[0x16];
  local_14 = 0;
  local_8 = 0;
  local_10 = (char *)0x0;
  local_1c = unaff_EBX[0x2f];
  iVar8 = (*(byte *)(unaff_EBX + 0x3d) & 0x20) * 0x200;
  local_18 = iVar5;
  local_c = iVar8;
  if (iVar8 == *(int *)(iVar5 + 0xe4) + -0x4805) {
    do {
      if ((unaff_EBX[0xe] != 0xf1) || ((uint)unaff_EBX[0x14] < 5)) {
        iVar8 = FUN_007c23c8();
        if (iVar8 < 1) {
          return iVar8;
        }
        pbVar2 = (byte *)unaff_EBX[0x13];
        unaff_EBX[0xe] = 0xf1;
        *(uint *)(iVar5 + 0x100) = (uint)*pbVar2;
        bVar1 = pbVar2[1];
        uVar3 = CONCAT11(bVar1,pbVar2[2]);
        local_20 = (uint)uVar3;
        *(uint *)(iVar5 + 0x104) = (uint)CONCAT11(pbVar2[3],pbVar2[4]);
        if (unaff_EBX[0x40] != 0) {
          unaff_EBX[0x40] = 0;
LAB_007c28e5:
          if (bVar1 == 3) {
            iVar8 = local_c;
            if (*(uint *)(iVar5 + 0x104) <= local_c + 0x4800U) goto LAB_007c290c;
            uVar12 = 0x132;
            uVar11 = 0xc6;
            goto LAB_007c2b42;
          }
          uVar12 = 299;
          uVar11 = 0x10b;
          goto LAB_007c2853;
        }
        if ((int)(short)uVar3 == *unaff_EBX) goto LAB_007c28e5;
        FUN_00762a94(0x14,0x8f,0x10b,s___ssl_s3_pkt_c_00c8dd40,0x120);
        *unaff_EBX = (int)(short)local_20;
LAB_007c2b4a:
        FUN_007c277f();
        goto LAB_007c2b56;
      }
LAB_007c290c:
      if ((unaff_EBX[0x14] - 5U < *(uint *)(iVar5 + 0x104)) && (iVar4 = FUN_007c23c8(), iVar4 < 1))
      {
        return iVar4;
      }
      iVar4 = unaff_EBX[0x13];
      unaff_EBX[0xe] = 0xf0;
      *(int *)(iVar5 + 0x110) = iVar4 + 5;
      if (iVar8 + 0x4800U < *(uint *)(iVar5 + 0x104)) {
        uVar12 = 0x15a;
        uVar11 = 0x96;
LAB_007c2b42:
        FUN_00762a94(0x14,0x8f,uVar11,s___ssl_s3_pkt_c_00c8dd40,uVar12);
        goto LAB_007c2b4a;
      }
      *(int *)(iVar5 + 0x10c) = iVar4 + 5;
      iVar4 = (*(code *)**(undefined4 **)(unaff_EBX[2] + 100))();
      if (iVar4 < 1) {
        if (iVar4 == 0) goto LAB_007c2b56;
        local_8 = 1;
      }
      if (((local_1c == 0) || (unaff_EBX[0x1f] == 0)) || (unaff_EBX[0x20] == 0)) {
        local_14 = 1;
      }
      if (local_14 == 0) {
        local_20 = *(uint *)(unaff_EBX[0x20] + 8);
        uVar6 = *(uint *)(iVar5 + 0x104);
        if (local_20 + 0x4400 + iVar8 < uVar6) {
          local_8 = 1;
        }
        if (uVar6 < local_20) {
          *(undefined4 *)(iVar5 + 0x104) = 0;
          local_8 = 1;
        }
        else {
          local_10 = (char *)(*(int *)(iVar5 + 0x10c) + (uVar6 - local_20));
          *(uint *)(iVar5 + 0x104) = uVar6 - local_20;
        }
        (**(code **)(*(int *)(unaff_EBX[2] + 100) + 4))();
        if (local_10 != (char *)0x0) {
          bVar10 = true;
          uVar6 = local_20;
          pcVar7 = local_60;
          pcVar9 = local_10;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            bVar10 = *pcVar7 == *pcVar9;
            pcVar7 = pcVar7 + 1;
            pcVar9 = pcVar9 + 1;
          } while (bVar10);
          iVar5 = local_18;
          iVar8 = local_c;
          if (bVar10) goto LAB_007c2a20;
        }
        local_8 = 1;
      }
LAB_007c2a20:
      if (local_8 != 0) {
        uVar12 = 0x1aa;
        uVar11 = 0x119;
        goto LAB_007c2b42;
      }
      if (unaff_EBX[0x21] != 0) {
        if (iVar8 + 0x4400U < *(uint *)(iVar5 + 0x104)) {
          uVar12 = 0x1b4;
          uVar11 = 0x8c;
        }
        else {
          iVar4 = FUN_007c2558();
          if (iVar4 != 0) goto LAB_007c2a54;
          uVar12 = 0x1ba;
          uVar11 = 0x6b;
        }
        goto LAB_007c2b42;
      }
LAB_007c2a54:
      if (iVar8 + 0x4000U < *(uint *)(iVar5 + 0x104)) {
        uVar12 = 0x1c2;
        uVar11 = 0x92;
        goto LAB_007c2b42;
      }
      *(undefined4 *)(iVar5 + 0x108) = 0;
      unaff_EBX[0x14] = 0;
    } while (*(int *)(iVar5 + 0x104) == 0);
    iVar5 = 1;
  }
  else {
    uVar12 = 0x101;
    uVar11 = 0x44;
LAB_007c2853:
    FUN_00762a94(0x14,0x8f,uVar11,s___ssl_s3_pkt_c_00c8dd40,uVar12);
LAB_007c2b56:
    iVar5 = -1;
  }
  return iVar5;
}

