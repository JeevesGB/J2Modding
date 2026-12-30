// FUN_0046983c at 0046983c

void FUN_0046983c(void)

{
  int *unaff_ESI;
  float *unaff_EDI;
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0xc))();
  *unaff_EDI = (float)fVar1;
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0xc))();
  unaff_EDI[1] = (float)fVar1;
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0xc))();
  unaff_EDI[2] = (float)fVar1;
  return;
}

