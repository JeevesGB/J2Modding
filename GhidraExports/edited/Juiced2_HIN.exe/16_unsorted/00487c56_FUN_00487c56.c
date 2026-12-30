// FUN_00487c56 at 00487c56

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00487c56(void *this,int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  void *this_00;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar7;
  bool bVar8;
  float in_XMM0_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_4c;
  undefined1 auStack_48 [16];
  float afStack_38 [10];
  float fStack_10;
  
  iVar3 = param_1[0x9b];
  if ((iVar3 == 1) || (iVar3 == 6)) {
    if (*(int *)(DAT_007a08e8 + 0x41c) != 4) {
      fVar9 = -0.8;
      goto LAB_004887b5;
    }
  }
  else if ((iVar3 != 2) && (piVar2 = FUN_00414bc8((int)this), *piVar2 != 0)) {
    _DAT_007a09b0 = (uint)(*(int *)(param_1[5] + 0x98) == 2);
    FUN_0048bd88();
    local_70 = in_XMM0_Da * 0.35000002 + 0.45;
    local_7c = (DAT_0078bad4 - DAT_0077336c) * in_XMM0_Da + DAT_0077336c;
    local_78 = (DAT_0078bad4 - DAT_00773370) * in_XMM0_Da + DAT_00773370;
    fVar9 = ((float)param_1[0xb0] * DAT_0078bd18 - 5.0) * 0.06666667;
    if (0.0 <= fVar9) {
      if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
    }
    else {
      fVar9 = 0.0;
    }
    local_4c = (fVar9 + 1.0) * ((20.0 - DAT_00773354) * in_XMM0_Da + DAT_00773354);
    iVar3 = (**(code **)(*param_1 + 4))();
    iVar3 = *(int *)(iVar3 + 4);
    pfVar4 = (float *)((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + iVar3 + 100
                      );
    pfVar5 = afStack_38;
    for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    fStack_5c = afStack_38[2];
    fStack_58 = 0.0;
    fStack_54 = fStack_10;
    piVar2 = FUN_00414bc8(0);
    FUN_00418e02(*piVar2,&fStack_8c);
    fVar9 = fStack_84 * fStack_10 + fStack_8c * afStack_38[2] + fStack_88 * 0.0;
    if (fVar9 < -1.0) {
      fVar9 = -1.0;
    }
    if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
    dVar12 = (double)fVar9;
    FUN_006d40eb();
    if ((float)dVar12 <= 1.3089969) {
      param_1[0x17] = 0;
    }
    else {
      param_1[0x17] = 1;
    }
    pfVar4 = (float *)FUN_0040d234(*(float *)(*(int *)(param_1[5] + 0x1a8) + 0xe94) * 0.1);
    fStack_5c = *pfVar4;
    fStack_58 = pfVar4[1];
    fStack_54 = pfVar4[2];
    FUN_00418660();
    fStack_94 = 1.0;
    fStack_90 = DAT_007a09ac;
    if (*(int *)(param_1[5] + 0x310) == 0) {
      fStack_94 = (*(float *)(*(int *)(param_1[5] + 0x1a8) + 0xe88) * DAT_0078bd18 - 60.0) *
                  DAT_0078baec;
      fStack_90 = DAT_00773368;
      if (0.0 <= fStack_94) {
        if (1.0 < fStack_94) {
          fStack_94 = 1.0;
        }
      }
      else {
        fStack_94 = 0.0;
      }
    }
    iVar6 = FUN_00487654(this_00,(float)param_1,&fStack_90);
    param_1[0xaf] =
         (int)((*(float *)(*(int *)(param_1[5] + 0x1a8) + 0xe88) * fStack_90 +
               DAT_007a09a8 * fStack_94) * 100.0);
    piVar2 = FUN_00414bc8(extraout_ECX);
    iVar3 = *piVar2;
    FUN_00491963();
    if (iVar6 == 0) {
      pfVar4 = (float *)FUN_00418e02(iVar3,auStack_48);
      fStack_8c = *pfVar4;
      fStack_88 = pfVar4[1];
      fStack_84 = pfVar4[2];
    }
    else {
      pfVar4 = (float *)FUN_0040e148(param_1[5]);
      pfVar5 = (float *)FUN_00418d12(iVar3);
      fStack_8c = *pfVar5 - *pfVar4;
      fStack_88 = pfVar5[1] - pfVar4[1];
      fStack_84 = pfVar5[2] - pfVar4[2];
    }
    FUN_00418660();
    iVar3 = param_1[5];
    fStack_6c = fStack_8c;
    fStack_68 = fStack_88;
    fStack_64 = fStack_84;
    if (*(int *)(iVar3 + 0x310) != 0) {
      pfVar4 = (float *)FUN_00418660();
      fVar10 = *(float *)(iVar3 + 0x37c) - *pfVar4;
      fStack_88 = *(float *)(iVar3 + 0x380) - pfVar4[1];
      fStack_84 = *(float *)(iVar3 + 900) - pfVar4[2];
      fVar9 = fVar10;
      FUN_0048bd88();
      fStack_68 = fStack_88 * fVar9 + fStack_68;
      fStack_6c = fVar10 * fVar9 + fStack_6c;
      fStack_64 = fStack_84 * fVar9 + fStack_64;
    }
    FUN_00418660();
    fVar10 = fStack_64 * fStack_54 + fStack_68 * fStack_58 + fStack_6c * fStack_5c;
    fVar9 = -1.0;
    if ((-1.0 <= fVar10) && (fVar9 = fVar10, 1.0 < fVar10)) {
      fVar9 = 1.0;
    }
    fStack_88 = fStack_54 * fStack_6c - fStack_64 * fStack_5c;
    if (fVar9 < -1.0) {
      fVar9 = -1.0;
    }
    if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
    dVar12 = (double)fVar9;
    FUN_006d40eb();
    param_1[0xb1] = (int)(float)dVar12;
    fVar10 = (float)dVar12 / (local_7c * 0.017453292);
    fVar9 = -1.0;
    if ((-1.0 <= fVar10) && (fVar9 = 1.0, fVar10 <= 1.0)) {
      fVar9 = fVar10;
    }
    local_78 = local_78 * 0.017453292 * fVar9;
    if (0.0 <= fStack_88) {
      param_1[0xb1] = (int)(-0.0 - (float)param_1[0xb1]);
    }
    else {
      local_78 = -0.0 - local_78;
    }
    (**(code **)(*param_1 + 4))();
    local_7c = (float)param_1[0x8d];
    fVar9 = -1.0;
    param_1[0x6d] = (int)((float)param_1[0x9e] + (float)param_1[0xaa] * local_7c);
    param_1[0x6e] = (int)((float)param_1[0x9f] + (float)param_1[0xab] * local_7c);
    param_1[0x6f] = (int)((float)param_1[0xa0] + (float)param_1[0xac] * local_7c);
    local_7c = local_7c - (float)param_1[0xae];
    fStack_94 = local_7c * DAT_0078b770;
    if (-1.0 <= fStack_94) {
      if (1.0 < fStack_94) {
        fStack_94 = 1.0;
      }
    }
    else {
      fStack_94 = -1.0;
    }
    if (0.0 <= local_7c) {
      if (local_7c <= 0.0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = -1.0;
    }
    fVar13 = (float)param_1[0x25];
    if (0.0 <= fVar13) {
      if (fVar13 <= 0.0) {
        fVar9 = 0.0;
      }
      else {
        fVar9 = 1.0;
      }
    }
    if (fVar10 == fVar9) {
      param_1[0x26] = (int)(local_7c - fVar13);
      if (local_7c < 0.0) {
        param_1[0x26] = (int)(-0.0 - (local_7c - fVar13));
      }
    }
    else {
      param_1[0x26] = 0;
    }
    param_1[0x25] = (int)local_7c;
    fVar9 = (float)param_1[0x8a];
    fStack_74 = fVar9;
    FUN_0048b49e(extraout_ECX_00);
    fVar9 = fVar9 * 40.0;
    if (0.0 <= fVar9) {
      if (fVar9 <= 0.0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = -1.0;
    }
    if (0.0 <= (float)param_1[0x2e]) {
      if ((float)param_1[0x2e] <= 0.0) {
        fVar13 = 0.0;
      }
      else {
        fVar13 = 1.0;
      }
    }
    else {
      fVar13 = -1.0;
    }
    fVar14 = (float)param_1[0x30];
    if (fVar10 == fVar13) {
      fVar10 = (1.0 - fVar14) * 0.8 + 0.2;
    }
    else {
      fVar10 = fVar14 + 1.0;
    }
    fVar13 = fVar10 * fVar9;
    if (300.0 < fVar10 * fVar9) {
      fVar13 = 300.0;
    }
    if (fVar13 < -300.0) {
      fVar13 = -300.0;
    }
    bVar1 = true;
    if ((char)param_1[0x90] != '\0') {
      if ((char)param_1[0x90] == -0x80) {
        bVar8 = 0.0 < fVar13;
      }
      else {
        bVar8 = fVar13 < 0.0;
      }
      if (!bVar8 && fVar13 != 0.0) {
        bVar1 = false;
      }
    }
    fVar9 = local_7c;
    if (bVar1) {
      fVar9 = local_7c - fVar13;
    }
    fVar9 = fVar9 / (200.0 - fStack_74 * 100.0);
    fVar10 = -1.0;
    if ((-1.0 <= fVar9) && (fVar10 = fVar9, 1.0 < fVar9)) {
      fVar10 = 1.0;
    }
    fVar9 = (fStack_74 - 0.5) * 2.0;
    if (0.0 <= fVar9) {
      if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
    }
    else {
      fVar9 = 0.0;
    }
    fVar13 = fVar9 * 0.2 + 1.0;
    fVar9 = -0.0 - fVar13;
    if ((fVar9 <= fVar10) && (fVar9 = fVar10, fVar13 < fVar10)) {
      fVar9 = fVar13;
    }
    if (0.0 <= fVar9) {
      if (fVar9 <= 0.0) {
        fVar10 = 0.0;
      }
      else {
        fVar10 = 1.0;
      }
    }
    else {
      fVar10 = -1.0;
    }
    if (0.0 <= fVar9) {
      if (fVar9 <= 0.0) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = 1.0;
      }
    }
    else {
      fVar15 = -1.0;
    }
    if (0.0 <= (float)param_1[0x2f]) {
      if ((float)param_1[0x2f] <= 0.0) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = 1.0;
      }
    }
    else {
      fVar11 = -1.0;
    }
    if (fVar15 == fVar11) {
      if (0.0 <= fVar9) {
        fVar15 = fVar9;
        if (1.0 < fVar9) {
          fVar15 = 1.0;
        }
      }
      else {
        fVar15 = 0.0;
      }
      fVar15 = fVar15 * fVar14 * 0.05 + 1.0;
    }
    else {
      fVar15 = -1.0;
      if ((-1.0 <= fVar9) && (fVar15 = fVar9, 0.0 < fVar9)) {
        fVar15 = 0.0;
      }
      fVar15 = 1.0 - (-0.0 - fVar15) * fVar14 * 0.2;
    }
    fVar14 = 1.0 - fVar14 * DAT_007967f8;
    if (0.0 <= fVar14) {
      if (1.0 < fVar14) {
        fVar14 = 1.0;
      }
    }
    else {
      fVar14 = 0.0;
    }
    fVar14 = fVar14 * ABS(fStack_94);
    if (0.0 <= fVar14) {
      if (1.0 < fVar14) {
        fVar14 = 1.0;
      }
    }
    else {
      fVar14 = 0.0;
    }
    if (7.152 < (float)param_1[0xb0] || (float)param_1[0xb0] == 7.152) {
      fVar9 = fVar15 * fVar9 * fVar9 * local_4c * 0.017453292 * fVar10 * fStack_74 +
              ((1.0 - fVar14) * 0.1 + DAT_0078baf0) * local_78;
    }
    else {
      fVar10 = ABS(local_7c) * _DAT_0078b758;
      if (0.0 <= fVar10) {
        if (1.0 < fVar10) {
          fVar10 = 1.0;
        }
      }
      else {
        fVar10 = 0.0;
      }
      fVar9 = ((((1.0 - fVar10) * 0.5 + 0.5) * 0.8 * fVar9) / fVar13) * 0.19999999 +
              (float)param_1[0xd] * 0.8;
    }
    param_1[0xd] = (int)fVar9;
    if (param_1[0x1c] == 0) {
      iVar3 = param_1[5];
      fVar10 = *(float *)(*(int *)(*(int *)(iVar3 + 0x214) + 0x1a8) + 0x178);
      pfVar4 = (float *)(*(int *)(*(int *)(iVar3 + 0x214) + 0x1ac) + 0x178);
      iVar6 = *(int *)(iVar3 + 0x214);
      if (fVar10 < *pfVar4 || fVar10 == *pfVar4) {
        iVar7 = *(int *)(iVar6 + 0x1ac);
      }
      else {
        iVar7 = *(int *)(iVar6 + 0x1a8);
      }
      fVar10 = *(float *)(*(int *)(*(int *)(iVar3 + 0x214) + 0x1b0) + 0x178);
      pfVar4 = (float *)(*(int *)(*(int *)(iVar3 + 0x214) + 0x1b4) + 0x178);
      if (fVar10 < *pfVar4 || fVar10 == *pfVar4) {
        iVar6 = *(int *)(iVar6 + 0x1b4);
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x1b0);
      }
      fVar10 = *(float *)(iVar6 + 0x178) - *(float *)(iVar7 + 0x178);
      if (0.0 < fVar10) {
        fVar10 = fVar10 * fVar10 * 2.0;
        if (*(float *)(*(int *)(iVar3 + 0x1a8) + 0xe94) <= 0.0) {
          param_1[0xd] = (int)(fVar10 + fVar9);
        }
        else {
          param_1[0xd] = (int)(fVar9 - fVar10);
        }
        fVar9 = (float)param_1[0xd];
        if (-1.0 <= fVar9) {
          if (1.0 < fVar9) {
            fVar9 = 1.0;
          }
        }
        else {
          fVar9 = -1.0;
        }
        param_1[0xd] = (int)fVar9;
      }
    }
    else {
      param_1[0xd] = param_1[0x1e];
    }
    fVar9 = -0.0 - local_70;
    fVar10 = (float)param_1[0xd];
    if ((fVar9 <= fVar10) && (fVar9 = fVar10, local_70 < fVar10)) {
      fVar9 = local_70;
    }
    goto LAB_004887b5;
  }
  fVar9 = 0.0;
LAB_004887b5:
  param_1[0xd] = (int)fVar9;
  return;
}

