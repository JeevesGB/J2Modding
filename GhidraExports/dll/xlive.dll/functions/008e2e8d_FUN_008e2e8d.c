// FUN_008e2e8d at 008e2e8d

undefined4 FUN_008e2e8d(byte param_1,ushort param_2)

{
  ushort uVar1;
  
  if ((char)param_2 < '\0') {
    if ((param_2 & 0x40) == 0) {
      if (0xc < param_1) {
        return 1;
      }
    }
    else {
      param_1 = 0;
    }
    uVar1 = 0;
    if (*(ushort *)(&DAT_00a69918 + (uint)param_1 * 8) != 0) {
      do {
        if (((char)param_2 ==
             (char)*(ushort *)((&PTR_DAT_00a6991c)[(uint)param_1 * 2] + (uint)uVar1 * 2)) &&
           (param_2 != *(ushort *)((&PTR_DAT_00a6991c)[(uint)param_1 * 2] + (uint)uVar1 * 2))) {
          return 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ushort *)(&DAT_00a69918 + (uint)param_1 * 8));
    }
  }
  return 1;
}

