// FUN_004854f1 at 004854f1

float10 __thiscall FUN_004854f1(int param_1,undefined4 param_2,float param_3)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_00494aa2(param_1);
  return (float10)param_3 * (float10)param_3 * ((float10)pfVar1[1] - (float10)*pfVar1) +
         (float10)*pfVar1;
}

