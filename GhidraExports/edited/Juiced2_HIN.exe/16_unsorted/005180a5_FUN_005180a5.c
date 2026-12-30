// FUN_005180a5 at 005180a5

void FUN_005180a5(void)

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
  fVar1 = (float10)(**(code **)(*unaff_ESI + 0xc))();
  unaff_EDI[4] = (float)fVar1;
  return;
}

