// FUN_00494bb0 at 00494bb0

float10 __thiscall FUN_00494bb0(int *param_1,float param_2)

{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0x2c))(param_1);
  fVar2 = (float)(fVar1 * (float10)DAT_0078b7c4 + (float10)0.4);
  param_2 = (ABS(param_2) - fVar2) / (1.01 - fVar2);
  fVar2 = 0.0;
  if ((param_2 < 0.0) || (fVar2 = 1.0, 1.0 < param_2)) {
    param_2 = fVar2;
  }
  return (float10)1 - (float10)param_2;
}

