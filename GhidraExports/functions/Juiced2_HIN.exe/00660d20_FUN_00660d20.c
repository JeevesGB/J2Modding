// FUN_00660d20 at 00660d20

void FUN_00660d20(void)

{
  int unaff_ESI;
  float10 fVar1;
  undefined4 in_XMM0_Da;
  
  *(undefined4 *)(unaff_ESI + 0x24) = in_XMM0_Da;
  fVar1 = FUN_0040d196(*(float *)(unaff_ESI + 0x20) * *(float *)(unaff_ESI + 0x18));
  fVar1 = fVar1 * (float10)*(float *)(unaff_ESI + 0x24);
  *(float *)(unaff_ESI + 0x28) = (float)(fVar1 + fVar1);
  return;
}

