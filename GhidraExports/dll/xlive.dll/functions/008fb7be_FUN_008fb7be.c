// FUN_008fb7be at 008fb7be

void __thiscall
FUN_008fb7be(int param_1,undefined4 param_2,int param_3,ushort param_4,short *param_5,int param_6,
            uint *param_7)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  byte bVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  DWORD DVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  short *psVar19;
  int *piVar20;
  byte *pbVar21;
  ushort *puVar22;
  short *psVar23;
  int *piVar24;
  byte *pbVar25;
  bool bVar26;
  bool bVar27;
  int local_6c;
  int *local_54;
  undefined4 local_50;
  ushort local_48;
  byte *local_44;
  byte *local_3c;
  uint local_34;
  int local_30;
  int local_2c [2];
  short local_22 [5];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = 0;
  uVar2 = param_5[1];
  local_30 = param_1;
  if (uVar2 < 0x80) goto LAB_008fc20a;
  sVar3 = *param_5;
  if (sVar3 == 0x580a) {
    if ((uVar2 < 0x82) || (local_48 = param_5[0x40], local_48 == 0)) goto LAB_008fc20a;
LAB_008fb848:
    if ((*param_7 & 8) == 0) goto LAB_008fc20a;
  }
  else {
    if (sVar3 == 0x580e) {
      if (uVar2 < 0x90) goto LAB_008fc20a;
      goto LAB_008fb848;
    }
    if ((*param_7 & 8) != 0) goto LAB_008fc20a;
  }
  pbVar21 = (byte *)(param_5 + 4);
  bVar6 = *pbVar21 & 0xe0;
  if (bVar6 == 0x80) {
    if ((*(int *)(param_1 + 0x44c) == 0) || (sVar3 == 0x5800)) goto LAB_008fc20a;
    sVar9 = 0x5801;
  }
  else {
    if ((((bVar6 != 0) && (bVar6 != 0x40)) || (sVar3 == 0x580a)) ||
       ((sVar3 == 0x580b || (sVar3 == 0x580e)))) goto LAB_008fc20a;
    sVar9 = 0x580f;
  }
  if (sVar3 == sVar9) goto LAB_008fc20a;
  iVar10 = FUN_008f609d(pbVar21);
  sVar3 = *param_5;
  if (iVar10 == 0) {
    if (sVar3 == 0x580e) goto LAB_008fc20a;
    sVar9 = 0x580f;
  }
  else {
    if (((sVar3 == 0x5800) || (sVar3 == 0x5801)) || (sVar3 == 0x580a)) goto LAB_008fc20a;
    sVar9 = 0x580b;
  }
  if (sVar3 == sVar9) goto LAB_008fc20a;
  iVar10 = FUN_008f609d(pbVar21);
  sVar3 = *param_5;
  if (iVar10 == 0) {
    if (sVar3 == 0x580e) goto LAB_008fc20a;
    sVar9 = 0x580f;
  }
  else {
    if (((sVar3 == 0x5800) || (sVar3 == 0x5801)) || (sVar3 == 0x580a)) goto LAB_008fc20a;
    sVar9 = 0x580b;
  }
  if (sVar3 == sVar9) goto LAB_008fc20a;
  local_3c = (byte *)0x0;
  local_34 = 0;
  local_44 = (byte *)0x0;
  local_50 = 0;
  uVar4 = *(uint *)(param_5 + 0x14);
  iVar10 = *(int *)(param_5 + 0x16);
  if (((sVar3 == 0x5800) || (sVar3 == 0x580a)) || (sVar3 == 0x580e)) {
    bVar26 = true;
    local_54 = (int *)FUN_008f59c8(param_5 + 4,&local_34);
    if (local_54 == (int *)0x0) goto LAB_008fc20a;
    uVar14 = *(uint *)(param_5 + 8);
  }
  else {
    bVar26 = false;
    local_3c = (byte *)FUN_008f6c69(*(undefined4 *)(param_5 + 8),&local_34);
    if ((((local_3c == (byte *)0x0) || (param_3 == 0)) || (param_4 == 0)) ||
       ((*local_3c & 0x83) == 0)) goto LAB_008fc20a;
    uVar14 = (uint)(uVar4 < *(uint *)(local_3c + 0xf0));
    uVar5 = iVar10 - *(int *)(local_3c + 0xf4);
    if ((((int)(uVar5 - uVar14) < 0) ||
        ((uVar5 == uVar14 || SBORROW4(iVar10,*(int *)(local_3c + 0xf4)) != SBORROW4(uVar5,uVar14) &&
         (uVar4 == *(uint *)(local_3c + 0xf0))))) || ((local_3c[2] != 3 && (local_3c[2] != 6))))
    goto LAB_008fc20a;
    if (sVar3 == 0x5801) {
      iVar16 = 2;
      bVar27 = true;
      pbVar21 = local_3c + 0x48;
      piVar18 = (int *)(param_5 + 0xc);
      do {
        if (iVar16 == 0) break;
        iVar16 = iVar16 + -1;
        bVar27 = *(int *)pbVar21 == *piVar18;
        pbVar21 = pbVar21 + 4;
        piVar18 = piVar18 + 1;
      } while (bVar27);
      if (!bVar27) goto LAB_008fc20a;
    }
    else {
      iVar16 = FUN_008f5969(param_5 + 0xc,8);
      if (iVar16 == 0) goto LAB_008fc20a;
      local_44 = local_3c + 0x48;
      local_50 = 8;
    }
    local_54 = *(int **)(local_3c + 200);
    if (local_54 == (int *)0x0) goto LAB_008fc20a;
    iVar16 = 2;
    bVar27 = true;
    piVar18 = local_54;
    piVar17 = (int *)(param_5 + 4);
    do {
      if (iVar16 == 0) break;
      iVar16 = iVar16 + -1;
      bVar27 = *piVar18 == *piVar17;
      piVar18 = piVar18 + 1;
      piVar17 = piVar17 + 1;
    } while (bVar27);
    if (!bVar27) goto LAB_008fc20a;
    uVar14 = *(uint *)(param_5 + 10);
  }
  if (((uVar14 & 0xffffff00) == 0) || ((char)uVar14 != '\0')) goto LAB_008fc20a;
  bVar6 = *(byte *)(param_5 + 4) & 0xe0;
  if ((bVar6 == 0) || (bVar6 == 0x40)) {
    if (bVar6 == 0x40) {
      iVar16 = FUN_008f748a(param_2,local_34);
      if ((iVar16 == 0) || ((local_3c != (byte *)0x0 && (param_3 != *(int *)(local_3c + 0xbc)))))
      goto LAB_008fc20a;
    }
    else {
      iVar16 = FUN_008f743a(param_2);
      if (iVar16 == 0) goto LAB_008fc20a;
      if (local_3c != (byte *)0x0) {
        FUN_008fdd19();
        iVar16 = FUN_008f5c16(local_3c + 0xd6,6);
        if (iVar16 == 0) goto LAB_008fc20a;
      }
    }
  }
  iVar16 = local_34 * 0x80 + 0xa0 + local_30;
  if ((*(byte *)(iVar16 + 0x66) & 1) != 0) goto LAB_008fc20a;
  iVar11 = FUN_008f5b14(local_54);
  if (iVar11 != 0) {
    *param_7 = *param_7 | *(uint *)(iVar11 + 8) & 7;
    param_7[2] = (uint)local_54;
    if (*(int *)(iVar11 + 0xc) == 0) {
      if ((*param_7 & 4) != 0) goto LAB_008fc20a;
      param_7[3] = 0;
      param_7[4] = 0;
    }
    else {
      param_7[3] = iVar11 + 0x10;
      param_7[4] = *(uint *)(iVar11 + 0xc);
    }
  }
  param_7[1] = local_34;
  local_6c = 0;
  if ((((*(byte *)(param_5 + 4) & 0xe0) != 0x80) &&
      (((local_6c = FUN_008fe8c6(param_5,param_6,0x5880), local_6c == 0 ||
        (*(short *)(local_6c + 2) != 100)) || (iVar11 = FUN_009a7c84(local_6c + 4,0), iVar11 != 0)))
      ) || (((iVar11 = FUN_008fe8c6(param_5,param_6,0x5881), iVar11 == 0 ||
             (*(short *)(iVar11 + 2) != 0x18)) || ((iVar11 - (int)param_5) + 0x18 != param_6))))
  goto LAB_008fc20a;
  piVar18 = local_54 + 2;
  iVar11 = FUN_009a6791(piVar18,0x10,param_5,iVar11 - (int)param_5,local_44,local_50,0,0,iVar11 + 4,
                        0x14);
  if (iVar11 == 0) goto LAB_008fc20a;
  if ((*param_5 == 0x580e) || (*param_5 == 0x580f)) {
    local_18 = *(undefined4 *)(param_5 + 0x18);
    local_14 = *(undefined4 *)(param_5 + 0x1a);
    local_10 = *(undefined4 *)(param_5 + 0x44);
    local_c = *(undefined4 *)(param_5 + 0x46);
    FUN_008f5b33(local_54 + 0xc,0x10,&local_18,0x10,param_5 + 0x1c,0x50,0);
    if (*param_5 == 0x580e) {
      if (((param_5[0x41] != 0) || (*(int *)(param_5 + 0x42) != 0)) ||
         (local_48 = param_5[0x40], local_48 == 0)) goto LAB_008fc20a;
    }
    else if (*(int *)(param_5 + 0x40) != 0 || *(int *)(param_5 + 0x42) != 0) goto LAB_008fc20a;
  }
  else {
    FUN_008f5b33(local_54 + 6,0x18,param_5 + 0x18,8,param_5 + 0x1c,0x48,0);
  }
  piVar17 = (int *)(param_5 + 0x1c);
  FUN_008f7266(local_2c);
  if (bVar26) {
    piVar17 = (int *)(param_5 + 0x2e);
  }
  iVar11 = 9;
  bVar27 = true;
  piVar20 = local_2c;
  piVar24 = piVar17;
  do {
    if (iVar11 == 0) break;
    iVar11 = iVar11 + -1;
    bVar27 = *piVar20 == *piVar24;
    piVar20 = piVar20 + 1;
    piVar24 = piVar24 + 1;
  } while (bVar27);
  if (!bVar27) {
    bVar6 = *(byte *)(param_5 + 4) & 0xe0;
    if ((bVar6 == 0) || (bVar6 == 0x40)) {
      iVar11 = 3;
      bVar27 = true;
      psVar19 = local_22;
      psVar23 = (short *)((int)piVar17 + 10);
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        bVar27 = *psVar19 == *psVar23;
        psVar19 = psVar19 + 1;
        psVar23 = psVar23 + 1;
      } while (bVar27);
      if ((bVar27) && (((*(byte *)(param_5 + 4) & 0xe0) != 0x40 || (local_2c[0] == *piVar17))))
      goto LAB_008fbd59;
    }
    FUN_009692c1();
    FUN_0044fc25();
    goto LAB_008fc20a;
  }
LAB_008fbd59:
  piVar17 = (int *)(param_5 + 0x1c);
  if (!bVar26) {
    piVar17 = (int *)(param_5 + 0x2e);
  }
  piVar20 = (int *)((int)piVar17 + 10);
  if (((*piVar20 == 0) && (*(short *)((int)piVar17 + 0xe) == 0)) ||
     (iVar11 = FUN_008f5c16(piVar20,6), iVar11 != 0)) goto LAB_008fc20a;
  if ((*(byte *)(param_5 + 4) & 0xe0) == 0) {
    FUN_008fdd19();
    iVar11 = FUN_008f5c16(piVar20,6);
    if (iVar11 == 0) goto LAB_008fc20a;
  }
  else if (((*(byte *)(param_5 + 4) & 0xe0) == 0x40) && (param_3 != *piVar17)) goto LAB_008fc20a;
  if ((*(byte *)(param_5 + 4) & 0xe0) == 0x80) {
    iVar11 = FUN_008feaff();
    if (((iVar11 == 0) || (iVar11 = FUN_008feaff(), iVar11 == 0)) || ((short)piVar17[2] == 0))
    goto LAB_008fc20a;
    if ((int *)param_7[5] != (int *)0x0) {
      iVar11 = 5;
      bVar27 = true;
      piVar20 = piVar17 + 4;
      piVar24 = (int *)param_7[5];
      do {
        if (iVar11 == 0) break;
        iVar11 = iVar11 + -1;
        bVar27 = *piVar20 == *piVar24;
        piVar20 = piVar20 + 1;
        piVar24 = piVar24 + 1;
      } while (bVar27);
      if (!bVar27) goto LAB_008fc20a;
    }
  }
  cVar1 = (char)piVar17[8];
  iVar11 = local_30;
  if ((cVar1 != (char)local_c) &&
     ((((bVar6 = *(byte *)(param_5 + 4) & 0xe0, bVar6 == 0 || (bVar6 == 0x40)) &&
       ((bVar6 != 0x40 || ((cVar1 == '\0' || (iVar11 = FUN_008f0f3c(), iVar11 == 0)))))) ||
      (((iVar11 = local_30, *(int *)(local_30 + 0x44c) != 0 &&
        (iVar12 = FUN_008f5bf5(local_34), iVar12 == 0)) || ((*param_7 & 2) != 0))))))
  goto LAB_008fc20a;
  iVar12 = local_30;
  bVar6 = *(byte *)(param_5 + 3);
  if (bVar26) {
    if ((bVar6 == 0) || (cVar1 == '\0')) goto LAB_008fc20a;
    puVar13 = (ushort *)FUN_008f6b68(local_34,param_5 + 0x1c,local_54);
    if (puVar13 == (ushort *)0x0) {
LAB_008fbf93:
      puVar13 = (ushort *)FUN_008fb684(local_34,param_5 + 0x1c,local_54);
      if (puVar13 == (ushort *)0x0) goto LAB_008fc20a;
      if (cVar1 != (char)local_c) {
        *puVar13 = *puVar13 | 0x100;
      }
LAB_008fbfbe:
      if ((char)puVar13[1] != '\x04') {
        *(undefined1 *)(puVar13 + 1) = 4;
        uVar7 = FUN_008f6257(local_34,puVar13);
        *(undefined1 *)((int)puVar13 + 3) = uVar7;
        *(undefined4 *)(puVar13 + 4) = *(undefined4 *)(param_5 + 8);
        FUN_008f6cc2(local_34,puVar13);
        *(undefined4 *)(puVar13 + 0x24) = *(undefined4 *)(param_5 + 0xc);
        *(undefined4 *)(puVar13 + 0x26) = *(undefined4 *)(param_5 + 0xe);
        FUN_004f77d6(puVar13 + 0x28,8);
        FUN_008f7d07(puVar13,local_2c,piVar18,0x10,local_54 + 0xc,local_54 + 0x24,
                     -(uint)(local_6c != 0) & local_6c + 4U,0);
        uVar14 = FUN_008f627d(local_34,puVar13);
        FUN_008fe5bc(puVar13 + 0x1a,(uVar14 & 0xff) * 5 + *(int *)(iVar12 + 0x48));
        *(int *)(iVar12 + 0x434) = *(int *)(iVar12 + 0x434) + 1;
      }
      *(uint *)(puVar13 + 0x78) = uVar4;
      *(int *)(puVar13 + 0x7a) = iVar10;
      *(byte *)(puVar13 + 0x61) = bVar6;
      if ((*puVar13 & 2) != 0) {
        if ((param_3 == 0) || (param_4 == 0)) {
          if (puVar13[0x60] == 0) {
            puVar13[0x60] = local_48;
            goto LAB_008fc0bd;
          }
        }
        else if ((*(int *)(puVar13 + 0x5e) != param_3) || (puVar13[0x60] != param_4)) {
          *(int *)(puVar13 + 0x5e) = param_3;
          puVar13[0x60] = param_4;
LAB_008fc0bd:
          *(int *)(iVar12 + 0x434) = *(int *)(iVar12 + 0x434) + 1;
        }
      }
      FUN_008f9615(local_34,puVar13);
    }
    else {
      if ((iVar10 < *(int *)(puVar13 + 0x7a)) ||
         ((iVar10 <= *(int *)(puVar13 + 0x7a) && (uVar4 <= *(uint *)(puVar13 + 0x78)))))
      goto LAB_008fc20a;
      bVar8 = (byte)puVar13[1];
      if (bVar8 == 3) {
        iVar16 = 6;
        bVar26 = false;
        iVar11 = 0;
        bVar27 = true;
        pbVar21 = (byte *)(iVar12 + 0xbc);
        pbVar25 = (byte *)(param_5 + 0x21);
        do {
          if (iVar16 == 0) break;
          iVar16 = iVar16 + -1;
          bVar26 = *pbVar21 < *pbVar25;
          bVar27 = *pbVar21 == *pbVar25;
          pbVar21 = pbVar21 + 1;
          pbVar25 = pbVar25 + 1;
        } while (bVar27);
        if (!bVar27) {
          iVar11 = (1 - (uint)bVar26) - (uint)(bVar26 != 0);
        }
        if (0 < iVar11) goto LAB_008fc20a;
      }
      if ((bVar8 == 2) || (bVar8 == 3)) {
LAB_008fbf73:
        if ((char)puVar13[1] == '\x01') {
          FUN_008f8c65(local_34,puVar13,0);
          puVar13 = (ushort *)0x0;
        }
        iVar12 = local_30;
        if (puVar13 == (ushort *)0x0) goto LAB_008fbf93;
        goto LAB_008fbfbe;
      }
      if (bVar8 < 4) {
LAB_008fbf61:
        *puVar13 = *puVar13 | 8;
        FUN_008f8b58(local_34,puVar13,0);
        goto LAB_008fbf73;
      }
      iVar16 = 2;
      bVar26 = true;
      puVar22 = puVar13 + 0x24;
      piVar17 = (int *)(param_5 + 0xc);
      do {
        if (iVar16 == 0) break;
        iVar16 = iVar16 + -1;
        bVar26 = *(int *)puVar22 == *piVar17;
        puVar22 = puVar22 + 2;
        piVar17 = piVar17 + 1;
      } while (bVar26);
      if (!bVar26) goto LAB_008fbf61;
      if (bVar8 < 5) goto LAB_008fbf73;
      *(uint *)(puVar13 + 0x78) = uVar4;
      *(int *)(puVar13 + 0x7a) = iVar10;
      *(byte *)(puVar13 + 0x61) = bVar6;
    }
  }
  else {
    if ((bVar6 == 0) || (cVar1 == '\0')) goto LAB_008fc20a;
    bVar8 = -bVar6 - 1;
    if (((*(byte *)(param_5 + 4) & 0xe0) == 0) || ((*(byte *)(param_5 + 4) & 0xe0) == 0x40)) {
      if ((bVar8 != local_3c[3]) ||
         (DVar15 = GetTickCount(), 0x1e < DVar15 - *(int *)(local_3c + 0xc4))) goto LAB_008fc20a;
    }
    else if ((*(byte *)(iVar16 + 0x72) < bVar8) || (bVar8 < local_3c[3])) goto LAB_008fc20a;
    *(uint *)(local_3c + 0xf0) = uVar4;
    *(int *)(local_3c + 0xf4) = iVar10;
    local_3c[0xc2] = bVar6;
    if (((*local_3c & 2) != 0) &&
       ((*(int *)(local_3c + 0xbc) != param_3 || (*(ushort *)(local_3c + 0xc0) != param_4)))) {
      *(int *)(local_3c + 0xbc) = param_3;
      *(ushort *)(local_3c + 0xc0) = param_4;
      *(int *)(iVar11 + 0x434) = *(int *)(iVar11 + 0x434) + 1;
    }
    if (local_3c[2] == 6) {
      iVar10 = 2;
      bVar26 = true;
      pbVar21 = local_3c + 0x50;
      piVar17 = (int *)(param_5 + 0x10);
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        bVar26 = *(int *)pbVar21 == *piVar17;
        pbVar21 = pbVar21 + 4;
        piVar17 = piVar17 + 1;
      } while (bVar26);
      if (!bVar26) goto LAB_008fc19a;
    }
    else {
LAB_008fc19a:
      *(undefined4 *)(local_3c + 0x50) = *(undefined4 *)(param_5 + 0x10);
      *(undefined4 *)(local_3c + 0x54) = *(undefined4 *)(param_5 + 0x12);
      *(undefined4 *)(local_3c + 8) = *(undefined4 *)(param_5 + 10);
      FUN_008f7d07(local_3c,local_2c,piVar18,0x10,local_54 + 0xc,local_54 + 0x24,
                   -(uint)(local_6c != 0) & local_6c + 4U,1);
      FUN_008fe5bc(local_3c + 0x34,0xffffffff);
    }
    FUN_008faf0a(local_34,local_3c,1,0);
  }
  FUN_008f61d9(local_34,param_2);
LAB_008fc20a:
  FUN_0045228a();
  return;
}

