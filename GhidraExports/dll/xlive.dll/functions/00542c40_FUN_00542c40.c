// FUN_00542c40 at 00542c40

undefined4
FUN_00542c40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 *param_9,int param_10)

{
  int iVar1;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_3c = param_1;
  local_38 = param_2;
  local_34 = param_3;
  local_30 = param_4;
  local_2c = param_5;
  local_1c = 0;
  local_18 = 0;
  local_c = 0;
  local_28 = param_8;
  local_24 = param_9;
  local_20 = *param_9;
  local_14 = param_6;
  local_10 = param_7;
  iVar1 = FUN_005386f9(0xfb,0xb003a,param_10,&local_3c,0x38);
  if ((-1 < iVar1) || (iVar1 == -0x7ff8fc1b)) {
    if (param_10 != 0) {
      return 0x3e5;
    }
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0x65b;
}

