// FUN_005a7fd0 at 005a7fd0

void FUN_005a7fd0(int param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  int *piVar11;
  float *pfVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float *local_14;
  
  piVar11 = param_2;
  iVar16 = *param_2;
  if (1 < (uint)(((*(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x54) >> 2) + -1) * 0x20 +
                 (*(int *)(iVar16 + 0x58) - *(int *)(iVar16 + 0x5c) >> 2) +
                (*(int *)(iVar16 + 0x50) - *(int *)(iVar16 + 0x48) >> 2))) {
    DAT_007ae474 = DAT_007ae470;
    iVar16 = *param_2;
    FUN_005a8ae0(((*(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x54) >> 2) + -1) * 0x20 +
                 (*(int *)(iVar16 + 0x58) - *(int *)(iVar16 + 0x5c) >> 2) +
                 (*(int *)(iVar16 + 0x50) - *(int *)(iVar16 + 0x48) >> 2));
    iVar16 = *param_2;
    uVar14 = 0;
    iVar15 = DAT_007ae478;
    if (((*(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x54) >> 2) + -1) * 0x20 +
        (*(int *)(iVar16 + 0x58) - *(int *)(iVar16 + 0x5c) >> 2) +
        (*(int *)(iVar16 + 0x50) - *(int *)(iVar16 + 0x48) >> 2) != 0) {
      do {
        fVar8 = (float)(int)uVar14;
        if ((int)uVar14 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar9 = (float)*(int *)(iVar16 + 0x70);
        if (*(int *)(iVar16 + 0x70) < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        uVar5 = *(undefined8 *)(iVar16 + 0x48);
        fVar6 = *(float *)(param_1 + 0x60);
        fVar7 = *(float *)(param_1 + 0x68);
        FUN_0063b0a0(*(int *)(iVar16 + 0x70),uVar14);
        local_14 = (float *)uVar5;
        fVar1 = *local_14;
        fVar2 = *(float *)(iVar16 + 0x74);
        fVar3 = *(float *)(param_1 + 100);
        fVar4 = *(float *)(param_1 + 0x6c);
        if (DAT_007ae474 == DAT_007ae470 + iVar15 * 2) {
          uVar13 = ((uint)(iVar15 * 3) >> 1) + 1;
          if (iVar15 == 0) {
            uVar13 = 1;
          }
          FUN_005a8ae0(uVar13);
          iVar15 = DAT_007ae478;
        }
        pfVar10 = DAT_007ae474;
        pfVar12 = DAT_007ae474 + 2;
        if (DAT_007ae474 != (float *)0x0) {
          *DAT_007ae474 = ((fVar8 / (fVar9 + 1.1920929e-07)) * 0.75 + fVar6) * fVar7;
          DAT_007ae474 = pfVar12;
          pfVar10[1] = (fVar3 - (fVar1 / fVar2) * 0.45) * fVar4;
          iVar15 = DAT_007ae478;
          pfVar12 = DAT_007ae474;
        }
        DAT_007ae474 = pfVar12;
        iVar16 = *param_2;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(((*(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x54) >> 2) + -1) * 0x20
                               + (*(int *)(iVar16 + 0x58) - *(int *)(iVar16 + 0x5c) >> 2) +
                              (*(int *)(iVar16 + 0x50) - *(int *)(iVar16 + 0x48) >> 2)));
    }
    iVar16 = *param_2;
    param_2 = (int *)((uint)*(byte *)(iVar16 + 0x7b) << 0x18);
    FUN_005ebae0((int)DAT_007ae470,
                 ((*(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x54) >> 2) + -1) * 0x20 +
                 (*(int *)(iVar16 + 0x58) - *(int *)(iVar16 + 0x5c) >> 2) +
                 (*(int *)(iVar16 + 0x50) - *(int *)(iVar16 + 0x48) >> 2),param_2);
    uVar14 = 0;
    if ((int)DAT_007ae474 - (int)DAT_007ae470 >> 3 != 0) {
      do {
        DAT_007ae470[uVar14 * 2] = DAT_007ae470[uVar14 * 2] - 1.0;
        DAT_007ae470[uVar14 * 2 + 1] = DAT_007ae470[uVar14 * 2 + 1] - 1.0;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)((int)DAT_007ae474 - (int)DAT_007ae470 >> 3));
    }
    iVar16 = *piVar11;
    FUN_005ebae0((int)DAT_007ae470,
                 ((*(int *)(iVar16 + 100) - *(int *)(iVar16 + 0x54) >> 2) + -1) * 0x20 +
                 (*(int *)(iVar16 + 0x58) - *(int *)(iVar16 + 0x5c) >> 2) +
                 (*(int *)(iVar16 + 0x50) - *(int *)(iVar16 + 0x48) >> 2),
                 *(undefined4 *)(iVar16 + 0x78));
  }
  return;
}

