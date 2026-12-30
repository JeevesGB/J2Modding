// FUN_008e60c0 at 008e60c0

uint FUN_008e60c0(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar1 = FUN_008e5fd4(&local_14);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_0055a424("accesstimes",param_1,3,0,0,0,local_c,local_8,0);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    FUN_008e6045(&local_14);
  }
  return uVar1;
}

