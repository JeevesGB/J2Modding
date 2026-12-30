// Ordinal_5309 at 004e30bb

int Ordinal_5309(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,
                undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* 0xe30bb  5309   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  if (2 < param_3 - 1U) {
    return 0x57;
  }
  if (param_3 == 1) {
    if (param_4 == 0) {
      return 0x57;
    }
  }
  else if (param_4 == 0) goto LAB_004e30fd;
  if (param_5 < 4) {
    return 0x57;
  }
LAB_004e30fd:
  if (param_8 != 0) {
    local_1c = param_3;
    local_8 = param_8;
    local_18 = param_4;
    local_24 = param_1;
    local_10 = param_6;
    local_2c[0] = 0xfe;
    local_20 = param_2;
    local_14 = param_5;
    local_c = param_7;
    iVar1 = FUN_005382d7(0xfc,0x58035,local_2c,0);
    if (-1 < iVar1) {
      return 0;
    }
    if (iVar1 != -0x7ff8ffa9) {
      return ((iVar1 != -0x7ff8ff86) - 1 & 0xfffffa1f) + 0x65b;
    }
  }
  return 0x57;
}

