// FUN_0040c215 at 0040c215

void FUN_0040c215(void)

{
  int unaff_ESI;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = DAT_0078b774;
  fVar3 = *(float *)(unaff_ESI + 0x34);
  if (*(float *)(unaff_ESI + 0x38) != fVar3) {
    fVar1 = ((*(float *)(unaff_ESI + 0x38) - fVar3) / *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24))
            * DAT_0078a074;
    fVar3 = fVar3 + fVar1;
    *(float *)(unaff_ESI + 0x34) = fVar3;
    fVar4 = fVar2;
    if ((fVar2 <= fVar3) && (fVar4 = fVar3, 1.0 < fVar3)) {
      fVar4 = 1.0;
    }
    *(float *)(unaff_ESI + 0x34) = fVar4;
    if (*(int **)(unaff_ESI + 8) != (int *)0x0) {
      (**(code **)(**(int **)(unaff_ESI + 8) + 0x50))
                (*(undefined4 *)(unaff_ESI + 0x10),*(undefined4 *)(unaff_ESI + 0x34));
      fVar2 = DAT_0078b774;
    }
    if ((fVar1 < 0.0) && (*(float *)(unaff_ESI + 0x34) <= fVar2)) {
      *(undefined4 *)(unaff_ESI + 0x34) = *(undefined4 *)(unaff_ESI + 0x38);
      return;
    }
    if ((0.0 < fVar1) && (*(float *)(unaff_ESI + 0x38) - fVar2 <= *(float *)(unaff_ESI + 0x34))) {
      *(float *)(unaff_ESI + 0x34) = *(float *)(unaff_ESI + 0x38);
    }
  }
  return;
}

