// FUN_006783c0 at 006783c0

void FUN_006783c0(void)

{
  float *unaff_ESI;
  float10 fVar1;
  
  DAT_007d49b4 = DAT_007d49b4 + DAT_0078b7b0;
  fVar1 = FUN_0040101d(DAT_007d49b4 * 3.0);
  *unaff_ESI = (float)(fVar1 * (float10)40.0 * (float10)DAT_0078f290);
  fVar1 = FUN_0040100c(DAT_007d49b4);
  unaff_ESI[1] = (float)(fVar1 * (float10)DAT_00773480 * (float10)0.05 + (float10)0.1);
  return;
}

