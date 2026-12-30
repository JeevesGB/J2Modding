// FUN_00bf0ca3 at 00bf0ca3

void FUN_00bf0ca3(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_1;
  local_8 = param_1[1];
  FUN_00bf0fd3(&local_c,param_3,param_4);
  *param_2 = (char)local_c;
  param_2[1] = (char)((uint)local_c >> 8);
  param_2[2] = (char)((uint)local_c >> 0x10);
  param_2[3] = (char)((uint)local_c >> 0x18);
  param_2[4] = (char)local_8;
  param_2[5] = (char)((uint)local_8 >> 8);
  param_2[6] = (char)((uint)local_8 >> 0x10);
  param_2[7] = (char)((uint)local_8 >> 0x18);
  return;
}

