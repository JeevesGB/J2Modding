// FUN_00583657 at 00583657

bool FUN_00583657(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 local_60 [64];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  
  local_c = 0x15;
  local_b = 0;
  local_a = 0;
  local_9 = 0;
  local_8 = 0xc;
  local_7 = 0;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 8;
  local_1c = 0x82;
  local_1b = 0;
  local_1a = 0;
  local_19 = 0;
  local_18 = 0;
  local_17 = 0;
  local_16 = 9;
  local_15 = 0x30;
  local_14 = 0x1a;
  local_13 = 0;
  local_12 = 2;
  local_11 = 0;
  local_10 = 0x40;
  local_f = 0;
  _memset(local_60,0,0x40);
  iVar1 = (*param_1)(param_2,&local_14,6,local_60,0x40);
  if (iVar1 == 0) {
    local_60[0] = 0;
    iVar1 = (*param_1)(param_2,&local_c,6,&local_20,0xc);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_00583575(param_1,param_2,param_3,param_4,param_5,param_6), iVar1 == 0)) {
      iVar1 = (*param_1)(param_2,&local_c,6,local_60,0xc);
      return iVar1 != 0;
    }
  }
  return true;
}

