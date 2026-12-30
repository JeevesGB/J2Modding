// FUN_0090c00e at 0090c00e

undefined4 FUN_0090c00e(void)

{
  DAT_00ab5948 = (undefined4 *)FUN_00543191(0xc);
  if (DAT_00ab5948 == (undefined4 *)0x0) {
    DAT_00ab5948 = (undefined4 *)0x0;
  }
  else {
    *DAT_00ab5948 = 0;
    DAT_00ab5948[1] = 0;
    DAT_00ab5948[2] = 0;
  }
  if (DAT_00ab5948 == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  if (DAT_00ab5944 != 0) {
    DAT_00ab594c = (int *)FUN_00543191(0x10);
    if (DAT_00ab594c == (int *)0x0) {
      DAT_00ab594c = (int *)0x0;
    }
    else {
      *DAT_00ab594c = DAT_00ab5944;
      DAT_00ab594c[1] = 0;
      DAT_00ab594c[2] = 0;
      DAT_00ab594c[3] = 0;
    }
    if (DAT_00ab594c == (int *)0x0) {
      return 0x8007000e;
    }
  }
  return 0;
}

