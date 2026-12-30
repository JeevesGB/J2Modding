// FUN_0040e148 at 0040e148

void __fastcall FUN_0040e148(int param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *unaff_ESI;
  
  pfVar3 = (float *)FUN_0040e057(*(int *)(param_1 + 0x1a8));
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *unaff_ESI = *pfVar3 * 100.0;
  unaff_ESI[1] = fVar1 * 100.0;
  unaff_ESI[2] = fVar2 * 100.0;
  return;
}

