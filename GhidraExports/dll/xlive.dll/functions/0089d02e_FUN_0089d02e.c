// FUN_0089d02e at 0089d02e

void __fastcall FUN_0089d02e(int param_1)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  int *piVar8;
  bool bVar9;
  float10 fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float *pfVar14;
  float fVar15;
  short *psVar16;
  undefined4 uVar17;
  int local_24 [4];
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x48) = 1;
  iVar2 = FUN_004dda4d();
  if ((iVar2 == 0) || (iVar2 = FUN_004dda4d(), *(int *)(iVar2 + 8) == 0)) {
    local_8 = 0;
    FUN_00557018(*(undefined4 *)(param_1 + 0x14),0);
    psVar3 = (short *)FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x1b);
LAB_0089d177:
    *(short **)(param_1 + 0x210) = psVar3;
  }
  else {
    uVar17 = *(undefined4 *)(param_1 + 100);
    uVar11 = *(undefined4 *)(param_1 + 0x68);
    uVar12 = *(undefined4 *)(param_1 + 0x6c);
    uVar13 = *(undefined4 *)(param_1 + 0x70);
    FUN_004dda4d(uVar17,uVar11,uVar12,uVar13);
    iVar2 = FUN_004ddb7e(uVar17,uVar11,uVar12,uVar13);
    if (iVar2 == 0) {
      local_8 = 0;
      FUN_00557018(*(undefined4 *)(param_1 + 0x14),1);
      local_24[0] = *(int *)(param_1 + 100);
      local_24[1] = *(undefined4 *)(param_1 + 0x68);
      local_24[2] = *(undefined4 *)(param_1 + 0x6c);
      local_24[3] = *(undefined4 *)(param_1 + 0x70);
      iVar2 = 4;
      bVar9 = true;
      piVar6 = local_24;
      piVar8 = &DAT_004522cc;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar9 = *piVar6 == *piVar8;
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (bVar9);
      if ((bVar9) || (psVar3 = (short *)(param_1 + 0x74), *psVar3 == 0)) {
        psVar3 = (short *)FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x1c);
      }
      goto LAB_0089d177;
    }
    local_8 = 1;
    FUN_00557018(*(undefined4 *)(param_1 + 0x14),1);
    pfVar14 = &local_10;
    uVar17 = *(undefined4 *)(param_1 + 100);
    uVar11 = *(undefined4 *)(param_1 + 0x68);
    uVar12 = *(undefined4 *)(param_1 + 0x6c);
    uVar13 = *(undefined4 *)(param_1 + 0x70);
    FUN_004dda4d(uVar17,uVar11,uVar12,uVar13,pfVar14);
    FUN_004ddaee(uVar17,uVar11,uVar12,uVar13,pfVar14);
    fVar15 = local_10;
    FUN_004dda4d(local_10);
    puVar4 = (ushort *)FUN_004ddbff(fVar15);
    puVar7 = (ushort *)(param_1 + 0x74);
    do {
      uVar1 = *puVar4;
      bVar9 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_0089d12c:
        iVar2 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0089d131;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar9 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_0089d12c;
      puVar4 = puVar4 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar2 = 0;
LAB_0089d131:
    if (iVar2 != 0) {
      fVar15 = local_10;
      FUN_004dda4d(local_10);
      uVar17 = FUN_004ddbff(fVar15);
      FUN_004dd74f(uVar17);
    }
    *(ushort **)(param_1 + 0x210) = (ushort *)(param_1 + 0x74);
  }
  if ((*(int *)(param_1 + 0x4c) == 0) || (local_8 == 0)) {
    FUN_00557018(*(undefined4 *)(param_1 + 0xc),0);
    FUN_00939da6(*(undefined4 *)(param_1 + 0xc),&local_10,&local_14);
    fVar15 = local_10;
  }
  else {
    FUN_00557018(*(undefined4 *)(param_1 + 0xc),1);
    local_c = *(float *)(param_1 + 0x204);
    FUN_00939da6(*(undefined4 *)(param_1 + 0xc),&local_10,&local_8);
    local_c = (local_c / 100.0) * (float)(local_8 - (int)local_10);
    iVar2 = FUN_0055efa6();
    fVar15 = (float)(iVar2 + (int)local_10);
  }
  FUN_00939dea(*(undefined4 *)(param_1 + 0xc),fVar15);
  iVar2 = FUN_004dc78b();
  if ((iVar2 == 0) || (iVar2 = FUN_004dc78b(), *(int *)(iVar2 + 8) == 0)) {
    local_8 = 0;
    FUN_00557018(*(undefined4 *)(param_1 + 0x18),0);
    uVar17 = 0x1b;
LAB_0089d265:
    uVar17 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),uVar17);
    *(undefined4 *)(param_1 + 0x214) = uVar17;
  }
  else {
    psVar3 = (short *)(param_1 + 0x13c);
    psVar16 = psVar3;
    FUN_004dc78b(psVar3);
    iVar2 = FUN_004dcfba(psVar16);
    if (iVar2 == 0) {
      local_8 = 0;
      FUN_00557018(*(undefined4 *)(param_1 + 0x18),1);
      if (*psVar3 == 0) {
        uVar17 = 0x1c;
        goto LAB_0089d265;
      }
    }
    else {
      local_8 = 1;
      FUN_00557018(*(undefined4 *)(param_1 + 0x18),1);
    }
    *(short **)(param_1 + 0x214) = psVar3;
  }
  iVar2 = param_1 + 0x13c;
  FUN_004dc78b(iVar2);
  iVar2 = FUN_004dd013(iVar2);
  if (((*(int *)(param_1 + 0x4c) == 0) || (local_8 == 0)) || (iVar2 == 0)) {
    FUN_00557018(*(undefined4 *)(param_1 + 0x2c),0);
    FUN_00939da6(*(undefined4 *)(param_1 + 0x2c),&local_10,&local_14);
    FUN_00939dea(*(undefined4 *)(param_1 + 0x2c),local_10);
    FUN_00557018(*(undefined4 *)(param_1 + 0x30),0);
    FUN_00939da6(*(undefined4 *)(param_1 + 0x30),&local_10,&local_14);
    FUN_00939dea(*(undefined4 *)(param_1 + 0x30),local_10);
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),0);
    FUN_009532e9(*(undefined4 *)(param_1 + 0x10),0);
    FUN_00557018(*(undefined4 *)(param_1 + 0x34),0);
    FUN_009532e9(*(undefined4 *)(param_1 + 0x34),0);
    FUN_00557018(*(undefined4 *)(param_1 + 0x38),0);
  }
  else {
    FUN_00557018(*(undefined4 *)(param_1 + 0x2c),1);
    FUN_00939da6(*(undefined4 *)(param_1 + 0x2c),&local_8,&local_c);
    fVar10 = (float10)FUN_004dc6ba();
    local_10 = (float)(fVar10 / (float10)100.0);
    local_14 = (float)((int)local_c - local_8) * local_10;
    iVar5 = FUN_0055efa6();
    FUN_00939dea(*(undefined4 *)(param_1 + 0x2c),iVar5 + local_8);
    FUN_00557018(*(undefined4 *)(param_1 + 0x30),1);
    FUN_00939da6(*(undefined4 *)(param_1 + 0x30),&local_8,&local_c);
    fVar10 = (float10)FUN_004dd943();
    local_10 = (float)fVar10;
    local_14 = (float)((int)local_c - local_8) * local_10;
    iVar5 = FUN_0055efa6();
    FUN_00939dea(*(undefined4 *)(param_1 + 0x30),iVar5 + local_8);
    FUN_00557018(*(undefined4 *)(param_1 + 0x10),1);
    FUN_009532e9(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x58));
    FUN_00557018(*(undefined4 *)(param_1 + 0x34),*(int *)(iVar2 + 0x40) != 0);
    if (*(int *)(iVar2 + 0x40) == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(param_1 + 0x5c);
    }
    FUN_009532e9(*(undefined4 *)(param_1 + 0x34),uVar17);
    FUN_00557018(*(undefined4 *)(param_1 + 0x38),*(int *)(iVar2 + 0x88) != 0);
    if (*(int *)(iVar2 + 0x88) != 0) {
      uVar17 = *(undefined4 *)(param_1 + 0x60);
      goto LAB_0089d41f;
    }
  }
  uVar17 = 0;
LAB_0089d41f:
  FUN_009532e9(*(undefined4 *)(param_1 + 0x38),uVar17);
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

