// FUN_00762f00 at 00762f00

undefined4 FUN_00762f00(int param_1)

{
  if (param_1 < 0x47) {
    if (param_1 != 0x46) {
      if (param_1 == 6) {
        return 6;
      }
      if (param_1 == 0x13) {
        return 6;
      }
      if (param_1 == 0x1c) {
        return 0x1c;
      }
      if (param_1 < 0x42) {
        return 0;
      }
      if (0x43 < param_1) {
        return 0;
      }
    }
  }
  else if ((param_1 != 0x71) && (param_1 != 0x74)) {
    if (param_1 == 0x198) {
      return 0x198;
    }
    return 0;
  }
  return 0x74;
}

