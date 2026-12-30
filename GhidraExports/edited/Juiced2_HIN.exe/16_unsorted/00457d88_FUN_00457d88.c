// FUN_00457d88 at 00457d88

float10 __thiscall FUN_00457d88(undefined4 param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  
  if (param_2 <= param_3) {
    fVar1 = (float10)FUN_006d2ada(param_1);
    fVar1 = fVar1 + (float10)param_2;
  }
  else {
    fVar1 = (float10)FUN_006d2ada(param_1);
    fVar1 = fVar1 + (float10)param_4;
  }
  return fVar1;
}

