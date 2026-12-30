// FUN_0090c550 at 0090c550

undefined4 __thiscall
FUN_0090c550(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 local_c;
  undefined4 *local_8;
  
  local_c = 0;
  if (param_1[1] == *param_1) {
    local_c = FUN_0090bad3();
  }
  local_8 = (undefined4 *)FUN_00543191(0x20);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    local_8[5] = 0;
    local_8[6] = 0;
  }
  *local_8 = param_2;
  local_8[1] = param_3;
  local_8[2] = param_4;
  local_8[3] = param_5;
  local_8[4] = param_6;
  FUN_0090bb11(local_8);
  if (param_1[3] == 0) {
    param_1[3] = (int)local_8;
  }
  param_1[1] = param_1[1] + 1;
  return local_c;
}

