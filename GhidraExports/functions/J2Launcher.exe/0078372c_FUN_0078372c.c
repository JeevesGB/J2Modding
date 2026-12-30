// FUN_0078372c at 0078372c

undefined4 FUN_0078372c(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1 == (byte *)0x0) {
    param_2 = 6;
  }
  else if (param_2 < 1) {
    return 0xffffffff;
  }
  bVar1 = (byte)param_3;
  if (0x7f < param_3) {
    if (param_3 < 0x800) {
      if (param_2 < 2) {
        return 0xffffffff;
      }
      if (param_1 != (byte *)0x0) {
        *param_1 = (byte)(param_3 >> 6) & 0x1f | 0xc0;
        param_1[1] = bVar1 & 0x3f | 0x80;
      }
      return 2;
    }
    if (param_3 < 0x10000) {
      if (2 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 0xc) & 0xf | 0xe0;
          param_1[1] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[2] = bVar1 & 0x3f | 0x80;
        }
        return 3;
      }
    }
    else if (param_3 < 0x200000) {
      if (3 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = (byte)(param_3 >> 0x12) & 7 | 0xf0;
          param_1[1] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[3] = bVar1 & 0x3f | 0x80;
        }
        return 4;
      }
    }
    else {
      bVar2 = (byte)(param_3 >> 0x18);
      if (param_3 < 0x4000000) {
        if (4 < param_2) {
          if (param_1 != (byte *)0x0) {
            *param_1 = bVar2 & 3 | 0xf8;
            param_1[1] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
            param_1[2] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
            param_1[3] = (byte)(param_3 >> 6) & 0x3f | 0x80;
            param_1[4] = bVar1 & 0x3f | 0x80;
          }
          return 5;
        }
      }
      else if (5 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = bVar2 >> 6 & 1 | 0xfc;
          param_1[1] = bVar2 & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
          param_1[3] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[4] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[5] = bVar1 & 0x3f | 0x80;
        }
        return 6;
      }
    }
    return 0xffffffff;
  }
  if (param_1 != (byte *)0x0) {
    *param_1 = bVar1;
  }
  return 1;
}

