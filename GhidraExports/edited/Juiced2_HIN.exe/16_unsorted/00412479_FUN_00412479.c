// FUN_00412479 at 00412479

void FUN_00412479(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int unaff_ESI;
  int iVar7;
  float10 fVar8;
  float fVar9;
  
  iVar6 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(unaff_ESI + 0x10) * 4
                  );
  fVar1 = *(float *)(iVar6 + 0x74);
  fVar2 = *(float *)(iVar6 + 0x78);
  fVar3 = *(float *)(iVar6 + 0x7c);
  fVar4 = *(float *)(iVar6 + 0x80);
  iVar7 = 0;
  fVar5 = *(float *)(iVar6 + 0x84);
  if (*(int *)(iVar6 + 0x6c) == 0) {
    *(undefined4 *)(unaff_ESI + 0x420) = 0;
  }
  else if (*(float *)(unaff_ESI + 0x424) <= 0.0) {
    if (*(float *)(unaff_ESI + 0x41c) < 1.0) {
      *(float *)(unaff_ESI + 0x41c) =
           *(float *)(unaff_ESI + 0x30) / *(float *)(iVar6 + 0x70) + *(float *)(unaff_ESI + 0x41c);
    }
    fVar8 = FUN_0040cd5e(*(float *)(unaff_ESI + 0x418),*(float *)(unaff_ESI + 0x414));
    *(float *)(unaff_ESI + 0x420) = (float)fVar8;
    fVar9 = *(float *)(unaff_ESI + 0x410) - *(float *)(unaff_ESI + 0x30);
    *(float *)(unaff_ESI + 0x410) = fVar9;
    if (fVar9 < 0.0) {
      fVar8 = FUN_0040d723();
      *(undefined4 *)(unaff_ESI + 0x41c) = 0;
      *(float *)(unaff_ESI + 0x410) = (float)(fVar8 * (float10)fVar2 + (float10)fVar1);
      fVar8 = FUN_0040d723();
      *(float *)(unaff_ESI + 0x424) = (float)(fVar8 * (float10)fVar5 + (float10)fVar4);
      *(undefined4 *)(unaff_ESI + 0x418) = *(undefined4 *)(unaff_ESI + 0x414);
      do {
        fVar8 = FUN_0040d723();
        fVar1 = (float)(fVar8 * (float10)fVar3 - (float10)(fVar3 * 0.5));
        *(float *)(unaff_ESI + 0x414) = fVar1;
        if (10.0 < ABS(fVar1 - *(float *)(unaff_ESI + 0x418))) {
          return;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 100);
    }
  }
  else {
    *(float *)(unaff_ESI + 0x424) = *(float *)(unaff_ESI + 0x424) - *(float *)(unaff_ESI + 0x30);
  }
  return;
}

