// FUN_004117f3 at 004117f3

void FUN_004117f3(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int unaff_ESI;
  float10 fVar6;
  float fVar7;
  
  iVar5 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_ESI + 0x10) * 4
                  );
  fVar1 = *(float *)(iVar5 + 0x1a8);
  fVar2 = *(float *)(iVar5 + 0x1ac);
  fVar3 = *(float *)(iVar5 + 0x1b0);
  fVar4 = *(float *)(iVar5 + 0x1b4);
  if (*(int *)(iVar5 + 0x1a0) == 0) {
    *(undefined4 *)(unaff_ESI + 0x448) = 0;
    *(undefined4 *)(unaff_ESI + 0x44c) = 0;
    *(undefined4 *)(unaff_ESI + 0x450) = 0;
  }
  else {
    if (*(float *)(unaff_ESI + 0x45c) < 1.0) {
      *(float *)(unaff_ESI + 0x45c) =
           *(float *)(unaff_ESI + 0x30) / *(float *)(iVar5 + 0x1a4) + *(float *)(unaff_ESI + 0x45c);
    }
    fVar6 = FUN_0040cd5e(*(float *)(unaff_ESI + 0x428),*(float *)(unaff_ESI + 0x438));
    *(float *)(unaff_ESI + 0x448) = (float)fVar6;
    fVar6 = FUN_0040cd5e(*(float *)(unaff_ESI + 0x42c),*(float *)(unaff_ESI + 0x43c));
    *(float *)(unaff_ESI + 0x44c) = (float)fVar6;
    fVar6 = FUN_0040cd5e(*(float *)(unaff_ESI + 0x430),*(float *)(unaff_ESI + 0x440));
    *(float *)(unaff_ESI + 0x450) = (float)fVar6;
    fVar7 = *(float *)(unaff_ESI + 0x458) - *(float *)(unaff_ESI + 0x30);
    *(float *)(unaff_ESI + 0x458) = fVar7;
    if (fVar7 < 0.0) {
      fVar6 = FUN_0040d723();
      *(undefined4 *)(unaff_ESI + 0x45c) = 0;
      *(float *)(unaff_ESI + 0x458) = (float)(fVar6 * (float10)fVar2 + (float10)fVar1);
      *(undefined4 *)(unaff_ESI + 0x428) = *(undefined4 *)(unaff_ESI + 0x438);
      *(undefined4 *)(unaff_ESI + 0x42c) = *(undefined4 *)(unaff_ESI + 0x43c);
      *(undefined4 *)(unaff_ESI + 0x430) = *(undefined4 *)(unaff_ESI + 0x440);
      fVar6 = FUN_0040d723();
      *(float *)(unaff_ESI + 0x438) = (float)(fVar6 * (float10)fVar3 - (float10)(fVar3 * 0.5));
      fVar6 = FUN_0040d723();
      *(float *)(unaff_ESI + 0x43c) =
           (float)(fVar6 * (float10)fVar4 - (float10)fVar4 * (float10)0.5);
      fVar6 = FUN_0040d723();
      *(float *)(unaff_ESI + 0x440) = (float)(fVar6 * (float10)fVar3 - (float10)(fVar3 * 0.5));
      return;
    }
  }
  return;
}

