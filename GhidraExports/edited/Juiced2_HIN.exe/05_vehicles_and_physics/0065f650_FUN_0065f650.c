// FUN_0065f650 at 0065f650

void FUN_0065f650(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *in_EAX;
  int unaff_ESI;
  bool bVar4;
  
  bVar4 = DAT_007a0f84 != 0;
  *(undefined4 *)(unaff_ESI + 0xe60) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe64) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0xe68) = in_EAX[2];
  if (bVar4) {
    FUN_0040d196(*(float *)(unaff_ESI + 0xe60) * *(float *)(unaff_ESI + 0xe60) +
                 *(float *)(unaff_ESI + 0xe64) * *(float *)(unaff_ESI + 0xe64) +
                 *(float *)(unaff_ESI + 0xe68) * *(float *)(unaff_ESI + 0xe68));
  }
  fVar1 = *(float *)(unaff_ESI + 0xe68);
  fVar2 = *(float *)(unaff_ESI + 0xe64);
  fVar3 = *(float *)(unaff_ESI + 0xe60);
  *(float *)(unaff_ESI + 0xe84) =
       *(float *)(unaff_ESI + 0xdfc) * fVar3 + *(float *)(unaff_ESI + 0xe00) * fVar2 +
       *(float *)(unaff_ESI + 0xe04) * fVar1 + *(float *)(unaff_ESI + 0xe08);
  *(float *)(unaff_ESI + 0xe88) =
       *(float *)(unaff_ESI + 0xe0c) * fVar3 + *(float *)(unaff_ESI + 0xe10) * fVar2 +
       *(float *)(unaff_ESI + 0xe14) * fVar1 + *(float *)(unaff_ESI + 0xe18);
  *(float *)(unaff_ESI + 0xe80) =
       *(float *)(unaff_ESI + 0xdf0) * fVar2 + *(float *)(unaff_ESI + 0xdf4) * fVar1 +
       fVar3 * *(float *)(unaff_ESI + 0xdec) + *(float *)(unaff_ESI + 0xdf8);
  fVar1 = *(float *)(*(int *)(unaff_ESI + 0xffc) + 0xdc);
  *(float *)(unaff_ESI + 0xe40) = *(float *)(unaff_ESI + 0xe60) * fVar1;
  *(float *)(unaff_ESI + 0xe44) = *(float *)(unaff_ESI + 0xe64) * fVar1;
  *(float *)(unaff_ESI + 0xe48) = *(float *)(unaff_ESI + 0xe68) * fVar1;
  return;
}

