// FUN_006ae6e7 at 006ae6e7

ulonglong __thiscall FUN_006ae6e7(void *this,int param_1)

{
  float fVar1;
  ulonglong uVar2;
  
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_006bd8b4(this,SUB84((double)fVar1,0),(uint)((ulonglong)(double)fVar1 >> 0x20));
  uVar2 = FUN_006bc496();
  return uVar2;
}

