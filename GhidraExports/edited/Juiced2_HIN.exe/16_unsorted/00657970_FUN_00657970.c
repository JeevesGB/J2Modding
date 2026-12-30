// FUN_00657970 at 00657970

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00657970(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *unaff_EDI;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack00000008;
  int iVar13;
  int *piVar14;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_24;
  float fStack_14;
  
  fVar1 = (float)unaff_EDI[0x1f];
  fVar4 = (float10)(**(code **)(*unaff_EDI + 4))();
  if ((float10)fVar1 <= fVar4) {
    return;
  }
  FUN_0064b6b0();
  if (0.0 < (float)unaff_EDI[0x1e] || (float)unaff_EDI[0x1e] == 0.0) {
    return;
  }
  iVar2 = unaff_EDI[0x20];
  fVar4 = FUN_0040d196((float)unaff_EDI[0x17] * (float)unaff_EDI[0x17] +
                       (float)unaff_EDI[0x15] * (float)unaff_EDI[0x15] +
                       (float)unaff_EDI[0x16] * (float)unaff_EDI[0x16]);
  fVar1 = (float)fVar4;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0xfb8) != 0)) &&
     (pfVar3 = (float *)(*(int *)(iVar2 + 0xffc) + 0x114), *pfVar3 <= fVar1 && fVar1 != *pfVar3)) {
    *(undefined4 *)(iVar2 + 0xfb8) = 0;
  }
  FUN_0040d196(*(float *)(param_1 + 0xe60) * *(float *)(param_1 + 0xe60) +
               *(float *)(param_1 + 0xe64) * *(float *)(param_1 + 0xe64) +
               *(float *)(param_1 + 0xe68) * *(float *)(param_1 + 0xe68));
  fVar6 = _DAT_0078b76c;
  fVar5 = -0.0 - (float)unaff_EDI[0x1e];
  if (10.0 <= fVar5) {
    if (20.0 < fVar5) {
      fVar5 = 20.0;
    }
  }
  else {
    fVar5 = 10.0;
  }
  fStack00000008 =
       -0.0 - ((1.0 - (fVar5 - 10.0) * 0.1) * (float)unaff_EDI[3] + 1.0) * (float)unaff_EDI[0x1e];
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xfb8) != 0)) {
    fStack_34 = (float)unaff_EDI[0xd] - *(float *)(param_1 + 0xe20);
    fStack_30 = (float)unaff_EDI[0xe] - *(float *)(param_1 + 0xe24);
    fStack_2c = (float)unaff_EDI[0xf] - *(float *)(param_1 + 0xe28);
    fVar12 = (float)unaff_EDI[7] * fStack_30 - (float)unaff_EDI[6] * fStack_2c;
    fVar6 = (float)unaff_EDI[6] * fStack_34 - (float)unaff_EDI[5] * fStack_30;
    fVar9 = (float)unaff_EDI[5] * fStack_2c - (float)unaff_EDI[7] * fStack_34;
    fVar7 = *(float *)(param_1 + 0xd94) * fVar6 + *(float *)(param_1 + 0xd90) * fVar9 +
            *(float *)(param_1 + 0xd8c) * fVar12 + *(float *)(param_1 + 0xd98);
    fVar5 = *(float *)(param_1 + 0xda4) * fVar6 + *(float *)(param_1 + 0xda0) * fVar9 +
            *(float *)(param_1 + 0xd9c) * fVar12 + *(float *)(param_1 + 0xda8);
    fVar6 = *(float *)(param_1 + 0xdb4) * fVar6 + *(float *)(param_1 + 0xdb0) * fVar9 +
            *(float *)(param_1 + 0xdac) * fVar12 + *(float *)(param_1 + 0xdb8);
    fStack_3c = fStack00000008 /
                ((float)unaff_EDI[7] * (fStack_30 * fVar7 - fVar5 * fStack_34) +
                 (float)unaff_EDI[6] * (fVar6 * fStack_34 - fStack_2c * fVar7) +
                 (fVar5 * fStack_2c - fVar6 * fStack_30) * (float)unaff_EDI[5] +
                *(float *)(param_1 + 0xe1c));
    unaff_EDI[0x22] = (int)fStack_3c;
    fStack_44 = (float)unaff_EDI[5] * fStack_3c;
    fStack_40 = (float)unaff_EDI[6] * fStack_3c;
    fStack_3c = (float)unaff_EDI[7] * fStack_3c;
    pfVar3 = &fStack_44;
    iVar13 = param_1;
    fStack_14 = fStack_34;
    goto LAB_00658190;
  }
  fStack_44 = (float)unaff_EDI[0xd] - *(float *)(param_1 + 0xe20);
  fStack_40 = (float)unaff_EDI[0xe] - *(float *)(param_1 + 0xe24);
  fStack_3c = (float)unaff_EDI[0xf] - *(float *)(param_1 + 0xe28);
  fStack_34 = (float)unaff_EDI[0xd] - *(float *)(iVar2 + 0xe20);
  fVar9 = fStack_40 * (float)unaff_EDI[7] - fStack_3c * (float)unaff_EDI[6];
  fVar12 = fStack_3c * (float)unaff_EDI[5] - (float)unaff_EDI[7] * fStack_44;
  fVar5 = (float)unaff_EDI[6] * fStack_44 - fStack_40 * (float)unaff_EDI[5];
  fStack_14 = *(float *)(param_1 + 0xd94) * fVar5 + *(float *)(param_1 + 0xd90) * fVar12 +
              *(float *)(param_1 + 0xd8c) * fVar9 + *(float *)(param_1 + 0xd98);
  fStack_30 = (float)unaff_EDI[0xe] - *(float *)(iVar2 + 0xe24);
  fStack_2c = (float)unaff_EDI[0xf] - *(float *)(iVar2 + 0xe28);
  fVar7 = *(float *)(param_1 + 0xd9c) * fVar9 + *(float *)(param_1 + 0xda4) * fVar5 +
          *(float *)(param_1 + 0xda0) * fVar12 + *(float *)(param_1 + 0xda8);
  fVar5 = *(float *)(param_1 + 0xdac) * fVar9 + *(float *)(param_1 + 0xdb4) * fVar5 +
          *(float *)(param_1 + 0xdb0) * fVar12 + *(float *)(param_1 + 0xdb8);
  fVar11 = fStack_30 * (float)unaff_EDI[7] - fStack_2c * (float)unaff_EDI[6];
  fVar9 = fStack_2c * (float)unaff_EDI[5] - (float)unaff_EDI[7] * fStack_34;
  fVar12 = (float)unaff_EDI[6] * fStack_34 - fStack_30 * (float)unaff_EDI[5];
  fVar10 = *(float *)(iVar2 + 0xd94) * fVar12 + *(float *)(iVar2 + 0xd90) * fVar9 +
           fVar11 * *(float *)(iVar2 + 0xd8c) + *(float *)(iVar2 + 0xd98);
  fVar8 = *(float *)(iVar2 + 0xda4) * fVar12 + *(float *)(iVar2 + 0xda0) * fVar9 +
          *(float *)(iVar2 + 0xd9c) * fVar11 + *(float *)(iVar2 + 0xda8);
  fVar9 = *(float *)(iVar2 + 0xdb4) * fVar12 + *(float *)(iVar2 + 0xdb0) * fVar9 +
          *(float *)(iVar2 + 0xdac) * fVar11 + *(float *)(iVar2 + 0xdb8);
  fVar5 = fStack00000008 /
          ((float)unaff_EDI[7] * (fStack_30 * fVar10 - fVar8 * fStack_34) +
           (float)unaff_EDI[6] * (fVar9 * fStack_34 - fStack_2c * fVar10) +
           (float)unaff_EDI[5] * (fVar8 * fStack_2c - fVar9 * fStack_30) +
           (float)unaff_EDI[7] * (fStack_40 * fStack_14 - fVar7 * fStack_44) +
           (float)unaff_EDI[6] * (fVar5 * fStack_44 - fStack_3c * fStack_14) +
           (float)unaff_EDI[5] * (fVar7 * fStack_3c - fVar5 * fStack_40) +
           *(float *)(unaff_EDI[0x20] + 0xe1c) + *(float *)(param_1 + 0xe1c));
  unaff_EDI[0x22] = (int)fVar5;
  fStack_64 = (float)unaff_EDI[5] * fVar5;
  fStack_60 = (float)unaff_EDI[6] * fVar5;
  fStack_5c = (float)unaff_EDI[7] * fVar5;
  fStack_50 = -0.0 - fVar5;
  fStack_54 = (float)unaff_EDI[5] * fStack_50;
  fStack_4c = (float)unaff_EDI[7] * fStack_50;
  fStack_50 = (float)unaff_EDI[6] * fStack_50;
  if (fVar5 <= fVar6) {
    if (10000.0 < fVar5) {
      fVar5 = fVar5 * 0.15;
      goto LAB_00657fa0;
    }
  }
  else {
    fVar5 = 4500.0;
LAB_00657fa0:
    fStack_50 = fStack_50 + fVar5;
    fStack_60 = fStack_60 + fVar5;
  }
  fStack_24 = fStack_34;
  FUN_006561e0(&fStack_64,&fStack_44,param_1);
  pfVar3 = &fStack_54;
  iVar13 = iVar2;
LAB_00658190:
  FUN_006561e0(pfVar3,&fStack_34,iVar13);
  if ((iVar2 != 0) && (*(float *)(param_1 + 0xf40) == 0.0)) {
    *(undefined4 *)(iVar2 + 0xf44) = 0;
    *(undefined4 *)(iVar2 + 0xf40) = 0;
    if ((*(int *)(iVar2 + 0xf48) == 0) && (*(int *)(iVar2 + 0xfb8) == 0)) {
      piVar14 = (int *)0x1;
    }
    else {
      piVar14 = (int *)0x0;
    }
    FUN_00659d50(piVar14);
  }
  unaff_EDI[0x22] = (int)(*(float *)(param_1 + 0xe1c) * (float)unaff_EDI[0x22]);
  if ((iVar2 != 0) && (*(float *)(iVar2 + 0xf78) <= fVar1 && fVar1 != *(float *)(iVar2 + 0xf78))) {
    *(float *)(iVar2 + 0xf78) = fVar1;
    fVar6 = (float)unaff_EDI[6];
    fVar5 = (float)unaff_EDI[7];
    *(float *)(iVar2 + 0xf7c) = (float)unaff_EDI[5] * fVar1;
    *(float *)(iVar2 + 0xf80) = fVar6 * fVar1;
    *(float *)(iVar2 + 0xf84) = fVar5 * fVar1;
  }
  return;
}

