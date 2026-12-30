// FUN_00683790 at 00683790

void FUN_00683790(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_7c;
  float local_70 [3];
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined8 local_3c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)unaff_EDI[0x4a]);
  fVar4 = (float)(((int)unaff_ESI[6] - (int)unaff_ESI[5]) / 6);
  local_70[0] = (float)(int)*(short *)(unaff_ESI + 3) * 3.051851e-05;
  local_70[1] = 0.0;
  local_70[2] = (float)(int)*(short *)((int)unaff_ESI + 0xe) * 3.051851e-05;
  puVar11 = (undefined8 *)FUN_00685640(local_70);
  local_64 = *puVar11;
  local_5c = puVar11[1];
  local_54 = puVar11[2];
  local_4c = puVar11[3];
  local_44 = puVar11[4];
  local_3c = puVar11[5];
  puVar11 = (undefined8 *)FUN_0040d4db(&DAT_00781340,(float *)&local_64);
  local_5c = puVar11[1];
  uVar5 = *puVar11;
  uVar6 = puVar11[2];
  uVar7 = puVar11[4];
  local_4c = puVar11[3];
  local_3c = puVar11[5];
  iVar12 = 0;
  if (3 < (int)fVar4) {
    iVar16 = 0;
    iVar15 = 0;
    local_7c = ((int)fVar4 - 4U >> 2) + 1;
    iVar12 = local_7c * 4;
    do {
      iVar13 = (int)unaff_ESI[5] + iVar15;
      sVar8 = *(short *)(iVar13 + 2);
      sVar9 = *(short *)(iVar13 + 4);
      fVar2 = unaff_ESI[1];
      puVar11 = (undefined8 *)((int)unaff_EDI[6] + iVar16);
      local_5c = CONCAT44(*unaff_ESI +
                          (float)(int)*(short *)((int)unaff_ESI[5] + iVar15) * 0.1678518,
                          (undefined4)local_5c);
      fVar3 = unaff_ESI[2];
      *puVar11 = uVar5;
      local_4c = CONCAT44(fVar2 + (float)(int)sVar8 * 0.03051851,(undefined4)local_4c);
      puVar11[1] = local_5c;
      puVar11[2] = uVar6;
      puVar11[3] = local_4c;
      puVar11[4] = uVar7;
      local_3c = CONCAT44(fVar3 + (float)(int)sVar9 * 0.1678518,(undefined4)local_3c);
      puVar11[5] = local_3c;
      sVar8 = *(short *)(iVar15 + 6 + (int)unaff_ESI[5]);
      iVar13 = iVar15 + 6 + (int)unaff_ESI[5];
      sVar9 = *(short *)(iVar13 + 2);
      sVar10 = *(short *)(iVar13 + 4);
      fVar2 = *unaff_ESI;
      fVar3 = unaff_ESI[1];
      puVar11 = (undefined8 *)(iVar16 + 0x34 + (int)unaff_EDI[6]);
      fVar18 = unaff_ESI[2];
      *puVar11 = uVar5;
      local_4c = CONCAT44(fVar3 + (float)(int)sVar9 * 0.03051851,(undefined4)local_4c);
      local_5c = CONCAT44(fVar2 + (float)(int)sVar8 * 0.1678518,(undefined4)local_5c);
      puVar11[1] = local_5c;
      puVar11[2] = uVar6;
      puVar11[3] = local_4c;
      puVar11[4] = uVar7;
      local_3c = CONCAT44(fVar18 + (float)(int)sVar10 * 0.1678518,(undefined4)local_3c);
      puVar11[5] = local_3c;
      iVar13 = iVar15 + 0xc + (int)unaff_ESI[5];
      sVar8 = *(short *)(iVar13 + 4);
      fVar3 = unaff_EDI[6];
      fVar2 = unaff_ESI[2];
      local_4c = CONCAT44(unaff_ESI[1] + (float)(int)*(short *)(iVar13 + 2) * 0.03051851,
                          (undefined4)local_4c);
      local_5c = CONCAT44(*unaff_ESI +
                          (float)(int)*(short *)(iVar15 + 0xc + (int)unaff_ESI[5]) * 0.1678518,
                          (undefined4)local_5c);
      iVar13 = iVar16 + 0x9c;
      *(undefined8 *)((int)fVar3 + -0x34 + iVar13) = uVar5;
      *(undefined8 *)((int)fVar3 + -0x2c + iVar13) = local_5c;
      *(undefined8 *)((int)fVar3 + -0x24 + iVar13) = uVar6;
      *(undefined8 *)((int)fVar3 + -0x1c + iVar13) = local_4c;
      iVar1 = (int)fVar3 + -0x34 + iVar13;
      *(undefined8 *)(iVar1 + 0x20) = uVar7;
      local_3c = CONCAT44(fVar2 + (float)(int)sVar8 * 0.1678518,(undefined4)local_3c);
      *(undefined8 *)(iVar1 + 0x28) = local_3c;
      psVar14 = (short *)((int)unaff_ESI[5] + iVar15 + 0x12);
      sVar8 = *psVar14;
      sVar9 = psVar14[1];
      local_70[2] = (float)(int)psVar14[2] * 0.1678518;
      fVar2 = *unaff_ESI;
      fVar3 = unaff_ESI[1];
      puVar11 = (undefined8 *)((int)unaff_EDI[6] + iVar13);
      fVar18 = unaff_ESI[2];
      *puVar11 = uVar5;
      local_4c = CONCAT44(fVar3 + (float)(int)sVar9 * 0.03051851,(undefined4)local_4c);
      local_5c = CONCAT44(fVar2 + (float)(int)sVar8 * 0.1678518,(undefined4)local_5c);
      puVar11[1] = local_5c;
      puVar11[2] = uVar6;
      puVar11[3] = local_4c;
      local_3c = CONCAT44(fVar18 + local_70[2],(undefined4)local_3c);
      iVar15 = iVar15 + 0x18;
      iVar16 = iVar16 + 0xd0;
      local_7c = local_7c + -1;
      puVar11[4] = uVar7;
      puVar11[5] = local_3c;
    } while (local_7c != 0);
  }
  if (iVar12 < (int)fVar4) {
    iVar16 = iVar12 * 0x34;
    iVar15 = iVar12 * 6;
    local_7c = (int)fVar4 - iVar12;
    do {
      sVar8 = *(short *)((int)unaff_ESI[5] + iVar15);
      iVar12 = (int)unaff_ESI[5] + iVar15;
      sVar9 = *(short *)(iVar12 + 2);
      local_70[2] = (float)(int)*(short *)(iVar12 + 4) * 0.1678518;
      puVar11 = (undefined8 *)((int)unaff_EDI[6] + iVar16);
      fVar2 = *unaff_ESI;
      fVar3 = unaff_ESI[1];
      fVar18 = unaff_ESI[2];
      *puVar11 = uVar5;
      local_4c = CONCAT44(fVar3 + (float)(int)sVar9 * 0.03051851,(undefined4)local_4c);
      local_5c = CONCAT44(fVar2 + (float)(int)sVar8 * 0.1678518,(undefined4)local_5c);
      puVar11[1] = local_5c;
      puVar11[2] = uVar6;
      puVar11[3] = local_4c;
      local_3c = CONCAT44(fVar18 + local_70[2],(undefined4)local_3c);
      iVar15 = iVar15 + 6;
      iVar16 = iVar16 + 0x34;
      local_7c = local_7c + -1;
      puVar11[4] = uVar7;
      puVar11[5] = local_3c;
    } while (local_7c != 0);
  }
  unaff_EDI[5] = fVar4;
  fVar4 = unaff_ESI[0xb];
  fVar2 = unaff_ESI[0xd];
  fVar3 = unaff_ESI[0xc];
  fVar20 = (unaff_ESI[0x10] + fVar2) * 0.5;
  fVar18 = (unaff_ESI[0xe] + fVar4) * 0.5;
  fVar19 = (unaff_ESI[0xf] + fVar3) * 0.5;
  unaff_EDI[2] = fVar20;
  fVar20 = fVar20 - fVar2;
  *unaff_EDI = fVar18;
  fVar18 = fVar18 - fVar4;
  unaff_EDI[1] = fVar19;
  fVar19 = fVar19 - fVar3;
  fVar17 = FUN_0040d196(fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18);
  unaff_EDI[4] = (float)fVar17;
  unaff_EDI[0x38] = 0.0;
  unaff_EDI[0x39] = 0.0;
  unaff_EDI[0x4d] = 0.05;
  unaff_EDI[0x4e] = 0.0;
  fVar4 = unaff_EDI[0x4b];
  if (fVar4 != 0.0) {
    unaff_EDI[0x4c] = -2.0;
    *(undefined4 *)((int)fVar4 + 4) = 0;
    *(undefined4 *)((int)fVar4 + 0x14) = 0;
    *(undefined4 *)((int)fVar4 + 8) = 0xc0000000;
    unaff_EDI[0x4b] = 0.0;
  }
  uVar5 = DAT_007a0fe0;
  unaff_EDI[0x49] = 2.8026e-45;
  *(undefined8 *)(unaff_EDI + 0x3a) = uVar5;
  unaff_EDI[0x50] = (float)unaff_ESI;
  LeaveCriticalSection((LPCRITICAL_SECTION)unaff_EDI[0x4a]);
  return;
}

