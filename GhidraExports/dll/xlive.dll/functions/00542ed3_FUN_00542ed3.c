// FUN_00542ed3 at 00542ed3

undefined4
FUN_00542ed3(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_2c = param_1;
  local_14 = 0;
  local_28 = param_2;
  local_24 = param_3;
  local_20 = param_4;
  local_1c = param_5;
  local_18 = param_6;
  local_10 = param_7;
  iVar1 = FUN_00559fcb(0xfb,0xb0031,&local_2c,0x28,param_8);
  if ((-1 < iVar1) || (iVar1 == -0x7ff8fc1b)) {
    if (param_8 != 0) {
      return 0x3e5;
    }
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0x65b;
}

