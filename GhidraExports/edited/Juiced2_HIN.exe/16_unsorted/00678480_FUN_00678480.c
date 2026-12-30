// FUN_00678480 at 00678480

void FUN_00678480(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_3c;
  float local_38;
  
  if ((*(byte *)(param_1 + 0x2c) & 2) == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar13 = 0;
  }
  else {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2),0x4000);
    iVar12 = param_2;
    if ((*(uint *)(*(int *)(*(int *)(param_2 + 4) + 4) + 8 + param_2) & 0x40000000) != 0) {
      FUN_0056f130();
      iVar12 = 0;
    }
    iVar13 = iVar12;
    if ((iVar12 != 0) &&
       (iVar10 = FUN_0056f040(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12), iVar10 != 0))
    goto LAB_006784f2;
  }
  iVar12 = 0;
LAB_006784f2:
  if (iVar13 != 0) {
    FUN_0056f130();
  }
  pfVar14 = (float *)((uint)(*(uint *)(iVar12 + 0xc4) < *(uint *)(iVar12 + 200)) * 0x30 +
                     iVar12 + 100);
  if (iVar12 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
    uVar11 = InterlockedDecrement(piVar1 + 1);
    if ((uVar11 & 0x3fff) == 0) {
      if (0x4000 < (uVar11 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  fVar16 = pfVar14[1];
  fVar2 = pfVar14[5];
  fVar3 = pfVar14[9];
  fVar4 = *pfVar14;
  fVar5 = pfVar14[4];
  fVar6 = pfVar14[8];
  fVar7 = pfVar14[3];
  fVar8 = pfVar14[7];
  iVar12 = *(int *)(*(int *)(param_2 + 0x310) + 0x3c) * 0x30 +
           *(int *)((uint)(*(uint *)(param_2 + 0x5c4) < *(uint *)(param_2 + 0x5c8)) * 0x2c + 0x56c +
                   param_2);
  fVar9 = pfVar14[0xb];
  fVar15 = pfVar14[2] * DAT_0078b748 + *(float *)(iVar12 + 0xc);
  fVar17 = pfVar14[6] * DAT_0078b748 + *(float *)(iVar12 + 0x1c);
  fVar18 = pfVar14[10] * DAT_0078b748 + *(float *)(iVar12 + 0x2c);
  if (*(int *)(param_2 + 0x188) == 0) {
    FUN_006783c0();
    *(float *)(param_2 + 0x164) = fVar16 * local_38 + fVar4 * local_3c + fVar15;
    *(float *)(param_2 + 0x168) = fVar2 * local_38 + fVar5 * local_3c + fVar17;
    *(float *)(param_2 + 0x16c) = fVar3 * local_38 + fVar6 * local_3c + fVar18;
    *(undefined4 *)(param_2 + 0x188) = 0x1e;
  }
  if (*(int *)(param_2 + 0x184) == 0) {
    fVar18 = fVar18 - fVar9;
    fVar17 = fVar17 - fVar8;
    fVar15 = fVar15 - fVar7;
    FUN_0040d196(fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15);
    FUN_0040100c(DAT_007d49b8 * 111.0);
    FUN_0040101d(DAT_007d49b8 * 51.0);
    if (*(float *)(param_1 + 0x18) <= DAT_0078f290) {
      fVar16 = 1.2;
    }
    else {
      fVar16 = 2.5;
    }
    FUN_00691070((void *)(param_2 + 0x138),fVar16);
    DAT_007d49b8 = DAT_007d49b8 + DAT_0078b7b0;
  }
  return;
}

