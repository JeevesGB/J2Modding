// FUN_00cf90db at 00cf90db

undefined4 FUN_00cf90db(int param_1,int param_2,int param_3)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  DAT_00cfe8e9 = DAT_00cfe8e9 + -1;
  if (DAT_00cfe8e9 == 0) {
    DAT_00cfe8e9 = 0x15e;
  }
  if ((param_1 == 0) || (param_1 == DAT_00cf5d9c)) {
    param_1 = 0;
  }
  if (param_1 == 0) {
    uVar1 = 0x80070006;
  }
  else {
    if ((param_2 != 0) && (param_3 != 0)) {
      return in_EAX;
    }
    uVar1 = 0x80070057;
  }
  return uVar1;
}

