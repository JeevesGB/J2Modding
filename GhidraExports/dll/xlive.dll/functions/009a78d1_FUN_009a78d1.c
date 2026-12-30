// FUN_009a78d1 at 009a78d1

void FUN_009a78d1(undefined4 param_1,uint *param_2,uint param_3,uint *param_4,uint *param_5,
                 int param_6)

{
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = *param_5;
  local_8 = param_5[1];
  param_3 = param_3 >> 3;
  if (param_6 == 0) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      local_14 = *param_2;
      local_10 = param_2[1];
      FUN_009a7868(param_1,&local_14,&local_1c,0);
      *param_4 = local_1c ^ local_c;
      param_4[1] = local_18 ^ local_8;
      param_2 = param_2 + 2;
      param_4 = param_4 + 2;
      local_c = local_14;
      local_8 = local_10;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      local_c = local_c ^ *param_2;
      local_8 = local_8 ^ param_2[1];
      FUN_009a7868(param_1,&local_c,&local_c,1);
      *param_4 = local_c;
      param_4[1] = local_8;
      param_2 = param_2 + 2;
      param_4 = param_4 + 2;
    }
  }
  *param_5 = local_c;
  param_5[1] = local_8;
  return;
}

