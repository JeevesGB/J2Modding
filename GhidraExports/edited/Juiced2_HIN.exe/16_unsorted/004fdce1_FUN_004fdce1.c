// FUN_004fdce1 at 004fdce1

void FUN_004fdce1(void)

{
  int iVar1;
  int *unaff_ESI;
  int unaff_EDI;
  float fVar2;
  
  iVar1 = DAT_007a08e8;
  if (unaff_ESI[3] != 0) {
    fVar2 = (float)unaff_ESI[4] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
    unaff_ESI[4] = (int)fVar2;
    if (fVar2 <= 0.0) {
      unaff_ESI[3] = 0;
    }
    if (unaff_ESI[3] != 0) goto LAB_004fdd40;
  }
  fVar2 = (float)unaff_ESI[2] - *(float *)(*(int *)(iVar1 + 4) + 0x24);
  unaff_ESI[2] = (int)fVar2;
  if (fVar2 <= 0.0) {
    iVar1 = FUN_004fdd75();
    *unaff_ESI = iVar1;
    unaff_ESI[2] = 0x3e4ccccd;
  }
LAB_004fdd40:
  if (*unaff_ESI != unaff_ESI[1]) {
    if (*(int *)(unaff_EDI + 0x14) != 0) {
      *(undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x2d4 + unaff_ESI[1] * 4) = 0;
      *(undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x2d4 + *unaff_ESI * 4) = 0x3f800000;
    }
    unaff_ESI[1] = *unaff_ESI;
  }
  return;
}

