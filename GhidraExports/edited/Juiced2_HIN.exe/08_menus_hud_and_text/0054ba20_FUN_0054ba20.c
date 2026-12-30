// FUN_0054ba20 at 0054ba20

void FUN_0054ba20(void)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_ESI;
  float10 fVar4;
  float fVar5;
  
  if (*(int *)(unaff_ESI + 0xbc) == 0) {
    if (*(int *)(*(int *)(unaff_ESI + 8) + 0x84) == 0) {
      *(undefined4 *)(unaff_ESI + 0x38) = 0x3f800000;
    }
    if (1.0 <= *(float *)(unaff_ESI + 0x38)) {
      *(undefined4 *)(unaff_ESI + 0x1c) = *(undefined4 *)(unaff_ESI + 0x24);
      *(undefined4 *)(unaff_ESI + 0x20) = *(undefined4 *)(unaff_ESI + 0x28);
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
      uVar2 = *(undefined4 *)(unaff_ESI + 0x44);
      *(undefined4 *)(unaff_ESI + 0x44) = 0xbc03126f;
      *(undefined4 *)(unaff_ESI + 0x40) = uVar2;
      *(undefined4 *)(unaff_ESI + 0xbc) = 1;
      *(undefined4 *)(unaff_ESI + 0x4c) = 0x40000000;
    }
    else {
      fVar5 = *(float *)(unaff_ESI + 0x2c);
      fVar1 = *(float *)(unaff_ESI + 0x24);
      fVar4 = FUN_0040101d(*(float *)(unaff_ESI + 0x38) * 3.1415927);
      *(float *)(unaff_ESI + 0x1c) =
           (float)(((float10)1 - fVar4) * ((float10)fVar1 - (float10)fVar5) * (float10)0.5 +
                  (float10)fVar5);
      fVar5 = *(float *)(unaff_ESI + 0x30);
      fVar1 = *(float *)(unaff_ESI + 0x28);
      fVar4 = FUN_0040101d(*(float *)(unaff_ESI + 0x38) * 3.1415927);
      *(float *)(unaff_ESI + 0x20) =
           (float)(((float10)1 - fVar4) * ((float10)fVar1 - (float10)fVar5) * (float10)0.5 +
                  (float10)fVar5);
      fVar5 = *(float *)(unaff_ESI + 0x50);
      fVar1 = *(float *)(unaff_ESI + 0x54);
      fVar4 = FUN_0040101d(*(float *)(unaff_ESI + 0x38) * 3.1415927);
      *(float *)(unaff_ESI + 0x58) =
           (float)(((float10)1 - fVar4) * ((float10)fVar1 - (float10)fVar5) * (float10)0.5 +
                  (float10)fVar5);
      *(float *)(unaff_ESI + 0x38) =
           *(float *)(*(int *)(unaff_ESI + 0xcc) + 0x16c) * 3.3333333 + *(float *)(unaff_ESI + 0x38)
      ;
    }
  }
  piVar3 = *(int **)(unaff_ESI + 8);
  if ((piVar3 != (int *)0x0) && (*(int *)(unaff_ESI + 0xbc) != 0)) {
    FUN_005676d0();
    if ((1.0 < (float)piVar3[0x31]) &&
       (fVar5 = (float)piVar3[0x31] - *(float *)(*piVar3 + 0x16c), piVar3[0x31] = (int)fVar5,
       fVar5 < 1.0)) {
      piVar3[0x31] = 0x3f800000;
    }
  }
  return;
}

