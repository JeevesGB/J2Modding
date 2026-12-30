// FUN_00542f4a at 00542f4a

undefined4
FUN_00542f4a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_24[0] = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_5;
  local_c = param_6;
  iVar1 = FUN_00559fcb(0xfb,0xb0038,local_24,0x20,param_7);
  if ((-1 < iVar1) || (iVar1 == -0x7ff8fc1b)) {
    if (param_7 != 0) {
      return 0x3e5;
    }
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0x65b;
}

