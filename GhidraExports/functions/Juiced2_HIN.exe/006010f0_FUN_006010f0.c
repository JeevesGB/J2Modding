// FUN_006010f0 at 006010f0

int FUN_006010f0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  bool bVar6;
  bool bVar7;
  
  uVar3 = *(uint *)(param_1 + 8);
  uVar4 = *(uint *)(param_2 + 8);
  if (uVar3 == uVar4) {
    fVar1 = *(float *)(param_1 + 0xd8);
    fVar2 = *(float *)(param_2 + 0xd8);
    if (fVar1 == fVar2) {
      bVar7 = *(float *)(param_2 + 0xd4) == *(float *)(param_1 + 0xd4);
      bVar6 = *(float *)(param_2 + 0xd4) < *(float *)(param_1 + 0xd4);
    }
    else {
      bVar7 = fVar2 == fVar1;
      bVar6 = fVar2 < fVar1;
    }
    if (bVar6 || bVar7) goto LAB_00601157;
  }
  else if (uVar4 <= uVar3) {
LAB_00601157:
    uVar5 = *(uint *)(unaff_ESI + 8);
    if (uVar3 == uVar5) {
      fVar1 = *(float *)(param_1 + 0xd8);
      fVar2 = *(float *)(unaff_ESI + 0xd8);
      if (fVar1 == fVar2) {
        bVar7 = *(float *)(unaff_ESI + 0xd4) == *(float *)(param_1 + 0xd4);
        bVar6 = *(float *)(unaff_ESI + 0xd4) < *(float *)(param_1 + 0xd4);
      }
      else {
        bVar7 = fVar2 == fVar1;
        bVar6 = fVar2 < fVar1;
      }
      if (!bVar6 && !bVar7) {
        return param_1;
      }
    }
    else if (uVar3 < uVar5) {
      return param_1;
    }
    if (uVar4 != uVar5) {
      if (uVar5 <= uVar4) {
        return param_2;
      }
      return unaff_ESI;
    }
    fVar1 = *(float *)(param_2 + 0xd8);
    fVar2 = *(float *)(unaff_ESI + 0xd8);
    if (fVar1 == fVar2) {
      bVar7 = *(float *)(unaff_ESI + 0xd4) == *(float *)(param_2 + 0xd4);
      bVar6 = *(float *)(unaff_ESI + 0xd4) < *(float *)(param_2 + 0xd4);
    }
    else {
      bVar7 = fVar2 == fVar1;
      bVar6 = fVar2 < fVar1;
    }
    if (bVar6 || bVar7) {
      return param_2;
    }
    return unaff_ESI;
  }
  uVar5 = *(uint *)(unaff_ESI + 8);
  if (uVar4 == uVar5) {
    if (*(float *)(param_2 + 0xd8) == *(float *)(unaff_ESI + 0xd8)) {
      if (*(float *)(param_2 + 0xd4) <= *(float *)(unaff_ESI + 0xd4) &&
          *(float *)(unaff_ESI + 0xd4) != *(float *)(param_2 + 0xd4)) {
        return param_2;
      }
    }
    else if (*(float *)(param_2 + 0xd8) < *(float *)(unaff_ESI + 0xd8)) {
      return param_2;
    }
  }
  else if (uVar4 < uVar5) {
    return param_2;
  }
  if (uVar3 == uVar5) {
    fVar1 = *(float *)(param_1 + 0xd8);
    fVar2 = *(float *)(unaff_ESI + 0xd8);
    if (fVar1 == fVar2) {
      bVar7 = *(float *)(unaff_ESI + 0xd4) == *(float *)(param_1 + 0xd4);
      bVar6 = *(float *)(unaff_ESI + 0xd4) < *(float *)(param_1 + 0xd4);
    }
    else {
      bVar7 = fVar2 == fVar1;
      bVar6 = fVar2 < fVar1;
    }
    if (bVar6 || bVar7) {
      return param_1;
    }
  }
  else if (uVar5 <= uVar3) {
    return param_1;
  }
  return unaff_ESI;
}

