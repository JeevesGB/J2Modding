// FUN_00900094 at 00900094

void FUN_00900094(uint *param_1,uint *param_2)

{
  int local_c;
  int local_8;
  
  local_c = *param_1 - *param_2;
  local_8 = (param_1[1] - param_2[1]) - (uint)(*param_1 < *param_2);
  FUN_008ff1f4(&local_c);
  return;
}

