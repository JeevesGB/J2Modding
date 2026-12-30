// FUN_00542e4a at 00542e4a

undefined4
FUN_00542e4a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,int param_11)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_2c = param_1;
  local_28 = param_3;
  local_24 = param_4;
  local_20 = param_5;
  local_8 = 0;
  local_30 = param_6;
  local_18 = param_7;
  local_14 = param_8;
  local_10 = param_9;
  local_c = param_10;
  local_1c = param_2;
  iVar1 = FUN_00559fcb(0xfb,0xb0037,&local_30,0x2c,param_11);
  if ((-1 < iVar1) || (iVar1 == -0x7ff8fc1b)) {
    if (param_11 != 0) {
      return 0x3e5;
    }
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0x65b;
}

