// FUN_0046090f at 0046090f

uint FUN_0046090f(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_ESI;
  float fVar3;
  
  uVar2 = *(uint *)(DAT_007a08e8 + 4);
  fVar3 = *(float *)(unaff_ESI + 0x314) - *(float *)(uVar2 + 0x24);
  *(float *)(unaff_ESI + 0x314) = fVar3;
  if (fVar3 < 0.0) {
    *(undefined4 *)(unaff_ESI + 0xf4 + *(uint *)(unaff_ESI + 800) * 4) = 0;
    uVar1 = FUN_004010f2();
    uVar2 = uVar1 / 0x13;
    *(uint *)(unaff_ESI + 800) = uVar1 % 0x13;
    *(undefined4 *)(unaff_ESI + 0xf4 + (uVar1 % 0x13) * 4) = 1;
    *(undefined4 *)(unaff_ESI + 0x314) = 0x3dcccccd;
  }
  return uVar2;
}

