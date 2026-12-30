// FUN_00928713 at 00928713

float10 FUN_00928713(void)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)_CIexp();
  fVar2 = (float10)_CIsqrt();
  return (float10)((float)fVar1 / (float)fVar2);
}

