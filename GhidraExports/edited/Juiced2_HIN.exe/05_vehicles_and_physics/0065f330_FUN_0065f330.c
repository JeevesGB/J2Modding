// FUN_0065f330 at 0065f330

void FUN_0065f330(void)

{
  float fVar1;
  undefined4 *in_EAX;
  int unaff_ESI;
  bool bVar2;
  float fVar3;
  float fVar4;
  
  bVar2 = DAT_007a0f84 != 0;
  *(undefined4 *)(unaff_ESI + 0xe40) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe44) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0xe48) = in_EAX[2];
  fVar1 = *(float *)(unaff_ESI + 0xe1c);
  fVar3 = *(float *)(unaff_ESI + 0xe44) * fVar1;
  fVar4 = *(float *)(unaff_ESI + 0xe48) * fVar1;
  *(float *)(unaff_ESI + 0xe60) = *(float *)(unaff_ESI + 0xe40) * fVar1;
  *(float *)(unaff_ESI + 0xe64) = fVar3;
  *(float *)(unaff_ESI + 0xe68) = fVar4;
  if (bVar2) {
    FUN_0040d196(*(float *)(unaff_ESI + 0xe60) * *(float *)(unaff_ESI + 0xe60) + fVar3 * fVar3 +
                 fVar4 * fVar4);
  }
  fVar1 = *(float *)(unaff_ESI + 0xe64);
  fVar3 = *(float *)(unaff_ESI + 0xe68);
  fVar4 = *(float *)(unaff_ESI + 0xe60);
  *(float *)(unaff_ESI + 0xe80) =
       *(float *)(unaff_ESI + 0xdf0) * fVar1 + *(float *)(unaff_ESI + 0xdf4) * fVar3 +
       *(float *)(unaff_ESI + 0xdec) * fVar4 + *(float *)(unaff_ESI + 0xdf8);
  *(float *)(unaff_ESI + 0xe84) =
       *(float *)(unaff_ESI + 0xdfc) * fVar4 + *(float *)(unaff_ESI + 0xe00) * fVar1 +
       *(float *)(unaff_ESI + 0xe04) * fVar3 + *(float *)(unaff_ESI + 0xe08);
  *(float *)(unaff_ESI + 0xe88) =
       *(float *)(unaff_ESI + 0xe0c) * fVar4 + *(float *)(unaff_ESI + 0xe10) * fVar1 +
       *(float *)(unaff_ESI + 0xe14) * fVar3 + *(float *)(unaff_ESI + 0xe18);
  return;
}

