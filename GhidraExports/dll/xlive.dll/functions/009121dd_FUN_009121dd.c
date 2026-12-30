// FUN_009121dd at 009121dd

void __thiscall FUN_009121dd(uint *param_1,uint *param_2)

{
  if ((param_2 < (uint *)*param_1) || ((uint *)(param_1[2] * param_1[1] + (int)*param_1) <= param_2)
     ) {
    FUN_00936e40(param_2);
  }
  else {
    *param_2 = param_1[3];
    param_1[3] = (uint)param_2;
  }
  return;
}

