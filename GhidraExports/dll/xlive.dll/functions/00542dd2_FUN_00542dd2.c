// FUN_00542dd2 at 00542dd2

undefined4
FUN_00542dd2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6)

{
  int iVar1;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_1c = param_5;
  if (param_5 == 0) {
    local_8 = 0x10;
  }
  else {
    local_8 = 0;
  }
  local_8 = local_8 | 1;
  iVar1 = FUN_00559fcb(0xfb,0xb0033,&local_1c,0x18,param_6);
  if ((-1 < iVar1) || (iVar1 == -0x7ff8fc1b)) {
    if (param_6 != 0) {
      return 0x3e5;
    }
    if (-1 < iVar1) {
      return 0;
    }
  }
  return 0x65b;
}

