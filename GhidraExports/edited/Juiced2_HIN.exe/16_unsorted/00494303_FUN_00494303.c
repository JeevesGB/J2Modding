// FUN_00494303 at 00494303

void __fastcall FUN_00494303(int param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  
  FUN_0063f710(param_1);
  FUN_0063f710(param_1 + 4);
  pfVar2 = (float *)(param_1 + 8);
  FUN_0063f710((int)pfVar2);
  fVar1 = *pfVar2;
  fVar3 = 0.0;
  if ((0.0 <= fVar1) && (fVar3 = 1.0, fVar1 <= 1.0)) {
    fVar3 = fVar1;
  }
  *pfVar2 = fVar3;
  return;
}

