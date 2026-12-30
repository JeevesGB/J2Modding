// FUN_0040f259 at 0040f259

void FUN_0040f259(void)

{
  int unaff_ESI;
  float10 fVar1;
  
  fVar1 = FUN_0040d723();
  *(float *)(unaff_ESI + 0x50c) = (float)(((float10)1 - fVar1) * (float10)0.5 + fVar1);
  fVar1 = FUN_0040d723();
  *(undefined4 *)(unaff_ESI + 0x518) = 1;
  *(float *)(unaff_ESI + 0x514) =
       (float)(fVar1 * (float10)DAT_007733b4 + ((float10)1 - fVar1) * (float10)DAT_00768d24);
  return;
}

