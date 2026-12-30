// FUN_0098487d at 0098487d

undefined4 __thiscall
FUN_0098487d(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            uint param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,int param_16)

{
  if ((param_5 & 0x40) != 0) {
    param_5 = param_5 | 0x10;
  }
  param_1[3] = param_5;
  param_1[7] = 0;
  param_1[4] = param_6;
  param_1[5] = param_7;
  param_1[6] = param_10;
  param_1[8] = param_11;
  param_1[9] = param_8;
  *param_1 = param_2;
  param_1[10] = param_9;
  param_1[1] = param_3;
  param_1[0xb] = param_14;
  param_1[2] = param_4;
  param_1[0xc] = param_15;
  FUN_00982780(param_12,param_13,0,0);
  param_1[0x12] = param_16;
  if (param_16 != 0) {
    if (*(HANDLE *)(param_16 + 0xc) != (HANDLE)0x0) {
      ResetEvent(*(HANDLE *)(param_16 + 0xc));
    }
    *(undefined4 *)param_1[0x12] = 0x3e5;
  }
  return 0;
}

