// FUN_00558d90 at 00558d90

void FUN_00558d90(int param_1)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar2 = (*(int *)(in_EAX + 0x1a4) - *(int *)(in_EAX + 0x1a0) >> 2) +
          (*(uint *)(in_EAX + 0x154) >> 3 & 1);
  fVar3 = (float)iVar2;
  if (iVar2 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar1 = (float)*(int *)(in_EAX + 0x23c);
  if (*(int *)(in_EAX + 0x23c) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (DAT_0078a070 <= *(float *)(in_EAX + 0x1cc)) {
    fVar4 = *(float *)(in_EAX + 0x1cc) * 7.853982;
  }
  else {
    fVar4 = 0.1;
    *(undefined4 *)(in_EAX + 0x1cc) = 0x3dcccccd;
  }
  fVar3 = ((*(float *)(in_EAX + 500) - fVar1) + fVar3 * (float)param_1) * fVar4;
  if (fVar3 <= fVar4) {
    if (fVar3 < -0.0 - fVar4) {
      if (-3.1415927 < fVar3) {
        return;
      }
      if (fVar3 < -3.1415927) {
        return;
      }
    }
  }
  else if ((3.1415927 <= fVar3) && (3.1415927 < fVar3)) {
    return;
  }
  return;
}

