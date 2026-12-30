// FUN_004fd2dd at 004fd2dd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004fd2dd(float *param_1)

{
  void *this;
  bool bVar1;
  float *in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  int iVar5;
  void *this_00;
  int *unaff_EDI;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  this = DAT_007992a4;
  iVar2 = FUN_004f6235(DAT_007992a4,0);
  if ((((iVar2 == 0) || (*(int *)(DAT_007a08e8 + 0x41c) != 6)) || (unaff_EDI[3] != 0)) ||
     (((unaff_EDI[0xc] != 0 || (*(int *)(unaff_EDI[4] + 4) == 1)) || (DAT_007992a8[0xd] != 0)))) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_004fdad4();
    fVar8 = 1.0;
    fVar10 = *(float *)(*(int *)(*(int *)(iVar2 + 0x2c) + 0x270) + 0xa4) * 0.01;
    fVar11 = *(float *)(*(int *)(unaff_EDI[0xb] + 0x270) + 0xa4) * 0.01;
    fVar6 = fVar10 / in_EAX[0x2f5];
    in_EAX[0x2f3] = in_EAX[2] * fVar6 + (1.0 - fVar6) * *in_EAX;
    in_EAX[0x2f4] = in_EAX[1] * (1.0 - fVar6) + in_EAX[3] * fVar6;
    iVar2 = FUN_004fdb2e((int)unaff_EDI);
    fVar6 = (float)iVar2 / ((float)*(int *)((int)this + 4) - fVar8);
    fVar6 = ((fVar8 - fVar6) * in_EAX[0x2f3] + in_EAX[0x2f4] * fVar6) - in_EAX[*unaff_EDI + 0x2e0];
    if (-1.0 <= fVar6) {
      if (fVar8 < fVar6) {
        fVar6 = fVar8;
      }
    }
    else {
      fVar6 = -1.0;
    }
    puVar4 = (undefined4 *)FUN_00516b31(-1);
    switch(*puVar4) {
    case 1:
      _DAT_0078d378 = DAT_007750d0;
      break;
    case 2:
    case 3:
    case 4:
      _DAT_0078d378 = DAT_0078b7c4;
      break;
    case 5:
      _DAT_0078d378 = DAT_00789df0;
      break;
    case 6:
    case 7:
      _DAT_0078d378 = 0.7;
      break;
    case 8:
      _DAT_0078d378 = 0.75;
      break;
    case 9:
      _DAT_0078d378 = 0.8;
      break;
    default:
      _DAT_0078d378 = 0.5;
    }
    fVar12 = ABS(fVar10 - fVar11);
    if (100.0 <= fVar12) {
      if (fVar6 <= 0.5) {
        fVar9 = 0.3;
      }
      else {
        fVar9 = 1.5;
      }
    }
    else {
      fVar9 = _DAT_0078d378;
      if (0.5 < fVar6) {
        fVar9 = 1.1;
      }
    }
    fVar6 = 0.0;
    if (in_EAX[0x2f6] != 0.0) {
      fVar9 = 1.1;
      iVar2 = FUN_004fdad4();
      bVar1 = FUN_00492710(this_00,*(void **)(*(int *)(*(int *)(iVar2 + 0x2c) + 0x270) + 0x10));
      if (CONCAT31(extraout_var,bVar1) == 0) {
        if (fVar10 + 200.0 < fVar11) {
          fVar9 = 0.3;
        }
      }
      else if (fVar10 + DAT_007967f4 < fVar11) {
        fVar7 = (fVar11 - (fVar10 + DAT_007967f4)) * DAT_0078badc;
        fVar9 = fVar6;
        if ((fVar6 <= fVar7) && (fVar9 = fVar7, fVar8 < fVar7)) {
          fVar9 = fVar8;
        }
        fVar9 = (fVar8 - fVar9) * 0.3 + fVar9 * 0.1;
      }
    }
    fVar7 = DAT_007733b4;
    if (in_EAX[0x2f7] != 0.0) {
      if (100.0 <= fVar12) {
        fVar9 = 0.1;
      }
      else {
        fVar9 = 0.3;
      }
    }
    if (DAT_007992a8[6] == 2) {
      fVar9 = fVar9 * 0.7;
    }
    if (DAT_007992a8[6] == 0xc) {
      fVar9 = fVar8;
    }
    if (fVar10 < DAT_007733b4) {
      fVar10 = fVar10 * DAT_0078a074;
      fVar12 = fVar6;
      if ((fVar6 <= fVar10) && (fVar12 = fVar10, fVar8 < fVar10)) {
        fVar12 = fVar8;
      }
      fVar9 = fVar12 * fVar9 + (fVar8 - fVar12);
    }
    iVar2 = *DAT_007992a8;
    *param_1 = fVar9;
    if (((1 < iVar2) && (iVar2 = *unaff_EDI, in_EAX[iVar2 + 0x2e8] == 0.0)) &&
       (in_EAX[0x2f5] - fVar7 < fVar11)) {
      iVar5 = FUN_004f6235(this,0);
      fVar8 = *(float *)(*(int *)(*(int *)(iVar5 + 0x2c) + 0x1a8) + 0x10c0);
      in_EAX[iVar2 + 0x2e8] = 1.4013e-45;
      fVar10 = *(float *)(*(int *)(unaff_EDI[0xb] + 0x1a8) + 0x10c4);
      fVar8 = fVar8 * fVar9;
      if ((fVar6 <= fVar8) && (fVar6 = fVar8, fVar10 < fVar8)) {
        fVar6 = fVar10;
      }
      *(float *)(*(int *)(unaff_EDI[0xb] + 0x1a8) + 0x10c0) = fVar6;
    }
    uVar3 = 1;
  }
  return uVar3;
}

