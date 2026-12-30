// FUN_0053bdd0 at 0053bdd0

void FUN_0053bdd0(float param_1,int param_2)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  float unaff_EBX;
  int *unaff_ESI;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float unaff_retaddr;
  
  fVar10 = param_1;
  pfVar3 = *(float **)(in_EAX * 0x30 + unaff_ESI[9] + 0x20);
  fVar7 = *pfVar3;
  if (pfVar3[1] != fVar7) {
    iVar6 = unaff_ESI[5];
    pfVar3[1] = fVar7;
    fVar9 = *(float *)(iVar6 + 0xc);
    fVar7 = fVar7 - fVar9;
    fVar8 = *(float *)(iVar6 + 0x10) - fVar9;
    if ((fVar9 <= fVar7) && (fVar9 = fVar7, fVar8 < fVar7)) {
      fVar9 = fVar8;
    }
    pfVar3[2] = *(float *)(iVar6 + 0x14) * fVar9;
  }
  piVar2 = (int *)pfVar3[2];
  iVar6 = param_2 * 0x90;
  param_1 = 1.0;
  if ((*(byte *)(iVar6 + 4 + unaff_ESI[1]) & 2) != 0) {
    iVar4 = *(int *)(iVar6 + unaff_ESI[1] + 0x24);
    fVar7 = pfVar3[iVar4 * 3];
    param_1 = fVar7;
    if (pfVar3[iVar4 * 3 + 1] != fVar7) {
      iVar5 = unaff_ESI[5] + iVar4 * 0x28;
      pfVar3[iVar4 * 3 + 1] = fVar7;
      param_1 = *(float *)(iVar5 + 0xc);
      fVar7 = fVar7 - param_1;
      fVar9 = *(float *)(iVar5 + 0x10) - param_1;
      if ((param_1 <= fVar7) && (param_1 = fVar7, fVar9 < fVar7)) {
        param_1 = fVar9;
      }
      pfVar3[iVar4 * 3 + 2] = *(float *)(iVar4 * 0x28 + 0x14 + unaff_ESI[5]) * param_1;
    }
    FUN_0053c380();
  }
  iVar5 = (**(code **)(*unaff_ESI + 0x30))(param_2);
  pfVar3 = *(float **)(*piVar2 + (int)param_1 * 4);
  iVar4 = unaff_ESI[1];
  if (*(int *)(iVar6 + iVar4) != 0) {
    _memset(pfVar3,0,iVar5 * 4);
    return;
  }
  if (fVar10 == (float)(iVar5 + -1)) {
    iVar6 = *(int *)(iVar6 + 0x80 + iVar4);
    pfVar1 = (float *)(iVar6 + 0x10 + (int)fVar10 * 0x48);
    iVar6 = iVar6 + (int)fVar10 * 0x48;
    if ((*pfVar1 <= unaff_EBX && unaff_EBX != *pfVar1) &&
       (fVar7 = *(float *)(iVar6 + -0x34) + *(float *)(iVar6 + -0x38), unaff_EBX <= fVar7)) {
      fVar7 = (unaff_EBX - *(float *)(iVar6 + 0x10)) / (fVar7 - *(float *)(iVar6 + 0x10));
      fVar7 = 1.0 - ((1.0 - fVar7) * 3.0 + fVar7) * fVar7 * fVar7;
      pfVar3[(int)fVar10] = (1.0 - fVar7 * fVar7) * *(float *)(iVar6 + 0x18) * unaff_retaddr;
      return;
    }
    if (unaff_EBX <= *(float *)(iVar6 + -0x34) + *(float *)(iVar6 + -0x38)) {
LAB_0053c090:
      pfVar3[(int)fVar10] = 0.0;
      return;
    }
  }
  else {
    if (fVar10 == 0.0) {
      iVar6 = *(int *)(iVar6 + 0x80 + iVar4);
      if (unaff_EBX < *(float *)(iVar6 + 0x58)) {
        *pfVar3 = *(float *)(iVar6 + 0x18) * unaff_retaddr;
        return;
      }
      fVar7 = *(float *)(iVar6 + 0x14) + *(float *)(iVar6 + 0x10);
      if (unaff_EBX <= fVar7) {
        fVar7 = (unaff_EBX - *(float *)(iVar6 + 0x58)) / (fVar7 - *(float *)(iVar6 + 0x58));
        fVar10 = 1.0 - fVar7;
        fVar7 = 1.0 - (fVar7 * 3.0 + fVar10) * fVar10 * fVar10;
        *pfVar3 = (1.0 - fVar7 * fVar7) * *(float *)(iVar6 + 0x18) * unaff_retaddr;
        return;
      }
      *pfVar3 = 0.0;
      return;
    }
    iVar6 = *(int *)(iVar6 + 0x80 + iVar4);
    fVar7 = *(float *)(iVar6 + 0x10 + (int)fVar10 * 0x48);
    iVar6 = iVar6 + (int)fVar10 * 0x48;
    if ((unaff_EBX < fVar7) && (*(float *)(iVar6 + 0x14) + fVar7 < unaff_EBX)) goto LAB_0053c090;
    if ((fVar7 < unaff_EBX) &&
       (fVar9 = *(float *)(iVar6 + -0x34) + *(float *)(iVar6 + -0x38), unaff_EBX <= fVar9)) {
      fVar7 = (unaff_EBX - *(float *)(iVar6 + 0x10)) / (fVar9 - *(float *)(iVar6 + 0x10));
      fVar7 = 1.0 - ((1.0 - fVar7) * 3.0 + fVar7) * fVar7 * fVar7;
      pfVar3[(int)fVar10] = (1.0 - fVar7 * fVar7) * *(float *)(iVar6 + 0x18) * unaff_retaddr;
      return;
    }
    if ((*(float *)(iVar6 + 0x58) <= unaff_EBX && unaff_EBX != *(float *)(iVar6 + 0x58)) &&
       (fVar7 = *(float *)(iVar6 + 0x14) + fVar7, unaff_EBX <= fVar7)) {
      fVar7 = (unaff_EBX - *(float *)(iVar6 + 0x58)) / (fVar7 - *(float *)(iVar6 + 0x58));
      fVar9 = 1.0 - fVar7;
      fVar7 = 1.0 - (fVar7 * 3.0 + fVar9) * fVar9 * fVar9;
      pfVar3[(int)fVar10] = (1.0 - fVar7 * fVar7) * *(float *)(iVar6 + 0x18) * unaff_retaddr;
      return;
    }
  }
  pfVar3[(int)fVar10] = *(float *)(iVar6 + 0x18) * unaff_retaddr;
  return;
}

