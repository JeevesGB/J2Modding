// FUN_009a7673 at 009a7673

void FUN_009a7673(undefined4 param_1,uint *param_2,uint param_3,uint *param_4,uint *param_5,
                 int param_6)

{
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  param_3 = param_3 >> 4;
  local_14 = *param_5;
  local_10 = param_5[1];
  local_c = param_5[2];
  local_8 = param_5[3];
  if (param_6 == 0) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      local_24 = *param_2;
      local_20 = param_2[1];
      local_1c = param_2[2];
      local_18 = param_2[3];
      FUN_009a73ed(param_1,&local_24,&local_34,&DAT_004891c0);
      *param_4 = local_34 ^ local_14;
      param_4[1] = local_30 ^ local_10;
      param_4[2] = local_2c ^ local_c;
      param_4[3] = local_28 ^ local_8;
      param_2 = param_2 + 4;
      param_4 = param_4 + 4;
      local_14 = local_24;
      local_10 = local_20;
      local_c = local_1c;
      local_8 = local_18;
    }
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      local_14 = local_14 ^ *param_2;
      local_10 = local_10 ^ param_2[1];
      local_c = local_c ^ param_2[2];
      local_8 = local_8 ^ param_2[3];
      FUN_009a71bb(param_1,&local_14,&local_14,&DAT_004881c0);
      *param_4 = local_14;
      param_4[1] = local_10;
      param_4[2] = local_c;
      param_4[3] = local_8;
      param_2 = param_2 + 4;
      param_4 = param_4 + 4;
    }
  }
  *param_5 = local_14;
  param_5[1] = local_10;
  param_5[2] = local_c;
  param_5[3] = local_8;
  return;
}

