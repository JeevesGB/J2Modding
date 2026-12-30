// FUN_007b10ef at 007b10ef

undefined4 FUN_007b10ef(undefined4 *param_1,size_t param_2)

{
  undefined4 uVar1;
  undefined1 local_28 [24];
  undefined4 local_10;
  undefined4 local_c;
  ushort local_8;
  ushort local_6;
  
  _memset(param_1,0,param_2);
  if ((((int)param_2 % 4 == 0) && (param_2 != 0)) && ((int)param_2 < 0x11)) {
    _memset(local_28,0,0x24);
    thunk_FUN_0118b925(local_28);
    if (3 < (int)param_2) {
      *param_1 = local_10;
    }
    if (7 < (int)param_2) {
      param_1[1] = local_c;
    }
    if (0xb < (int)param_2) {
      param_1[2] = (uint)local_8;
    }
    if (param_2 == 0x10) {
      param_1[3] = (uint)local_6;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

