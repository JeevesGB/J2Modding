// FUN_0065f7d0 at 0065f7d0

void FUN_0065f7d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *in_EAX;
  int unaff_ESI;
  bool bVar4;
  float fVar5;
  float fVar6;
  
  bVar4 = DAT_007a0f84 != 0;
  *(undefined4 *)(unaff_ESI + 0xe80) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0xe84) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0xe88) = in_EAX[2];
  fVar1 = *(float *)(unaff_ESI + 0xe84);
  fVar2 = *(float *)(unaff_ESI + 0xe88);
  fVar3 = *(float *)(unaff_ESI + 0xe80);
  fVar5 = *(float *)(unaff_ESI + 0xdcc) * fVar3 + *(float *)(unaff_ESI + 0xdd0) * fVar1 +
          *(float *)(unaff_ESI + 0xdd4) * fVar2 + *(float *)(unaff_ESI + 0xdd8);
  fVar6 = *(float *)(unaff_ESI + 0xddc) * fVar3 + *(float *)(unaff_ESI + 0xde0) * fVar1 +
          *(float *)(unaff_ESI + 0xde4) * fVar2 + *(float *)(unaff_ESI + 0xde8);
  *(float *)(unaff_ESI + 0xe60) =
       *(float *)(unaff_ESI + 0xdc0) * fVar1 + *(float *)(unaff_ESI + 0xdc4) * fVar2 +
       *(float *)(unaff_ESI + 0xdbc) * fVar3 + *(float *)(unaff_ESI + 0xdc8);
  *(float *)(unaff_ESI + 0xe64) = fVar5;
  *(float *)(unaff_ESI + 0xe68) = fVar6;
  if (bVar4) {
    FUN_0040d196(*(float *)(unaff_ESI + 0xe60) * *(float *)(unaff_ESI + 0xe60) + fVar5 * fVar5 +
                 fVar6 * fVar6);
  }
  fVar1 = *(float *)(*(int *)(unaff_ESI + 0xffc) + 0xdc);
  *(float *)(unaff_ESI + 0xe40) = *(float *)(unaff_ESI + 0xe60) * fVar1;
  *(float *)(unaff_ESI + 0xe44) = *(float *)(unaff_ESI + 0xe64) * fVar1;
  *(float *)(unaff_ESI + 0xe48) = *(float *)(unaff_ESI + 0xe68) * fVar1;
  return;
}

