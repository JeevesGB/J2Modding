// FUN_006013b0 at 006013b0

int __fastcall FUN_006013b0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int unaff_ESI;
  
  fVar1 = *(float *)(unaff_ESI + 0xd4);
  fVar2 = *(float *)(param_2 + 0xd4);
  if (fVar1 == fVar2) {
    if (*(uint *)(unaff_ESI + 8) < *(uint *)(param_2 + 8)) goto LAB_006013f6;
  }
  else if (fVar2 < fVar1) {
LAB_006013f6:
    fVar3 = *(float *)(param_1 + 0xd4);
    if (fVar2 == fVar3) {
      if (*(uint *)(param_2 + 8) < *(uint *)(param_1 + 8)) {
        return param_2;
      }
    }
    else if (fVar3 < fVar2) {
      return param_2;
    }
    if (fVar1 != fVar3) {
      if (fVar3 < fVar1) {
        return param_1;
      }
      return unaff_ESI;
    }
    if (*(uint *)(param_1 + 8) <= *(uint *)(unaff_ESI + 8)) {
      return unaff_ESI;
    }
    return param_1;
  }
  fVar3 = *(float *)(param_1 + 0xd4);
  if (fVar1 == fVar3) {
    if (*(uint *)(unaff_ESI + 8) < *(uint *)(param_1 + 8)) {
      return unaff_ESI;
    }
  }
  else if (fVar3 < fVar1) {
    return unaff_ESI;
  }
  if (fVar2 == fVar3) {
    if (*(uint *)(param_1 + 8) <= *(uint *)(param_2 + 8)) {
      return param_2;
    }
  }
  else if (fVar2 <= fVar3) {
    return param_2;
  }
  return param_1;
}

