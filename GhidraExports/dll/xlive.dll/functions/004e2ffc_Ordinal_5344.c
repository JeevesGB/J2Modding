// Ordinal_5344 at 004e2ffc

int Ordinal_5344(undefined4 param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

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
  
                    /* 0xe2ffc  5344   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  iVar1 = FUN_00538809(param_1,0,0);
  if (iVar1 == 0) {
    return 0x57;
  }
  if (2 < param_2 - 1U) {
    return 0x57;
  }
  if (param_2 == 1) {
    if (param_3 == 0) {
      return 0x57;
    }
  }
  else if (param_3 == 0) goto LAB_004e3052;
  if (param_4 < 4) {
    return 0x57;
  }
LAB_004e3052:
  if (param_7 != 0) {
    local_1c = param_2;
    local_8 = param_7;
    local_18 = param_3;
    local_10 = param_5;
    local_2c[0] = param_1;
    local_24 = 0;
    local_20 = 0;
    local_14 = param_4;
    local_c = param_6;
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

