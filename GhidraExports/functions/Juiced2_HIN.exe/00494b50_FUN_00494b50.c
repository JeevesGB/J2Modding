// FUN_00494b50 at 00494b50

float10 __fastcall FUN_00494b50(int *param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x1c))();
  fVar2 = (float10)(**(code **)(*param_1 + 0x3c))();
  return ((float10)1 - fVar2) * ((float10)(float)fVar1 - (float10)DAT_0078bad4) +
         (float10)DAT_0078bad4;
}

