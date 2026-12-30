// Ordinal_5319 at 004e265f

uint Ordinal_5319(undefined4 param_1,undefined4 param_2,int param_3,int param_4,ushort param_5,
                 short param_6,int param_7,int param_8,uint *param_9,undefined4 *param_10,
                 int param_11)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  ushort local_1c;
  short local_1a;
  int local_18;
  int local_14;
  uint local_10;
  undefined4 *local_c;
  int local_8;
  
                    /* 0xe265f  5319   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  iVar1 = FUN_00538809(param_2,0,0);
  if (iVar1 == 0) {
    return 0x57;
  }
  if ((param_3 != 0) && (param_4 != 0)) {
    if (param_5 == 0) {
      if (param_7 != 0) {
        return 0x57;
      }
    }
    else {
      if (param_7 == 0) {
        return 0x57;
      }
      if (0x40 < param_5) {
        return 0x57;
      }
    }
    if (param_6 == 0) {
      if (param_8 == 0) {
LAB_004e26cd:
        if (param_9 == (uint *)0x0) {
          return 0x57;
        }
        uVar3 = param_3 * 0x52e + 8;
        if ((uVar3 <= *param_9) && (param_10 != (undefined4 *)0x0)) {
          *param_10 = 0;
          param_10[1] = 0;
          local_28 = param_1;
          local_24 = param_2;
          local_20 = param_3;
          local_8 = param_4;
          local_1c = param_5;
          local_18 = param_7;
          local_14 = param_8;
          local_10 = *param_9;
          local_1a = param_6;
          local_c = param_10;
          iVar1 = FUN_005386f9(0xfb,0xb001c,param_11,&local_28,0x24);
          if (-1 < iVar1) {
            if (param_11 != 0) {
              return 0x3e5;
            }
            DVar2 = GetLastError();
            return -(uint)(DVar2 != 0) & 0x65b;
          }
          if (iVar1 != -0x7feaadf9) {
            return 0x65b;
          }
        }
        *param_9 = uVar3;
        return 0x7a;
      }
    }
    else if (param_8 != 0) goto LAB_004e26cd;
  }
  return 0x57;
}

