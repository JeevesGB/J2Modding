// FUN_0049434d at 0049434d

void __fastcall FUN_0049434d(undefined4 *param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  
  FUN_0063f760(param_1);
  FUN_0063f760(param_1 + 1);
  pfVar2 = (float *)(param_1 + 2);
  FUN_0063f760(pfVar2);
  fVar1 = *pfVar2;
  fVar3 = 0.0;
  if ((0.0 <= fVar1) && (fVar3 = 1.0, fVar1 <= 1.0)) {
    fVar3 = fVar1;
  }
  *pfVar2 = fVar3;
  return;
}

