// Ordinal_5321 at 004e2532

uint Ordinal_5321(undefined4 param_1,undefined4 param_2,int param_3,ushort param_4,short param_5,
                 int param_6,int param_7,uint *param_8,undefined4 *param_9,int param_10)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  ushort local_18;
  short local_16;
  int local_14;
  int local_10;
  uint local_c;
  undefined4 *local_8;
  
                    /* 0xe2532  5321   */
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    return 0x15;
  }
  iVar1 = FUN_00538809(param_2,0,0);
  if (iVar1 == 0) {
    return 0x57;
  }
  if (param_3 != 0) {
    if (param_4 == 0) {
      if (param_6 != 0) {
        return 0x57;
      }
    }
    else {
      if (param_6 == 0) {
        return 0x57;
      }
      if (0x40 < param_4) {
        return 0x57;
      }
    }
    if (param_5 == 0) {
      if (param_7 == 0) {
LAB_004e259b:
        if (param_8 == (uint *)0x0) {
          return 0x57;
        }
        uVar3 = param_3 * 0x52e + 8;
        if ((uVar3 <= *param_8) && (param_9 != (undefined4 *)0x0)) {
          *param_9 = 0;
          param_9[1] = 0;
          local_24 = param_1;
          local_20 = param_2;
          local_1c = param_3;
          local_18 = param_4;
          local_14 = param_6;
          local_10 = param_7;
          local_c = *param_8;
          local_16 = param_5;
          local_8 = param_9;
          iVar1 = FUN_005386f9(0xfb,0xb0016,param_10,&local_24,0x20);
          if (-1 < iVar1) {
            if (param_10 != 0) {
              return 0x3e5;
            }
            DVar2 = GetLastError();
            return -(uint)(DVar2 != 0) & 0x65b;
          }
          if (iVar1 != -0x7feaadf9) {
            return 0x65b;
          }
        }
        *param_8 = uVar3;
        return 0x7a;
      }
    }
    else if (param_7 != 0) goto LAB_004e259b;
  }
  return 0x57;
}

