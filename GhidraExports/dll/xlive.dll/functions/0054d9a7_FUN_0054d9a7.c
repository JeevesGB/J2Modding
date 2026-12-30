// FUN_0054d9a7 at 0054d9a7

undefined4 FUN_0054d9a7(uint param_1)

{
  bool bVar1;
  
  if (param_1 < 0xb0001) {
    if (param_1 == 0xb0000) {
      return 1;
    }
    if (param_1 < 0x30001) {
      if (param_1 == 0x30000) {
        return 1;
      }
      if (param_1 == 1) {
        return 1;
      }
      if (param_1 == 3) {
        return 1;
      }
      if (param_1 == 0x10000) {
        return 1;
      }
      bVar1 = param_1 == 0x20000;
    }
    else {
      if (param_1 == 0x40000) {
        return 1;
      }
      if (param_1 == 0x60000) {
        return 1;
      }
      bVar1 = param_1 == 0xa0000;
    }
  }
  else if (param_1 < 0x300001) {
    if (param_1 == 0x300000) {
      return 1;
    }
    if (param_1 == 0xe0000) {
      return 1;
    }
    if (param_1 == 0xf0000) {
      return 1;
    }
    if (param_1 == 0x100000) {
      return 1;
    }
    bVar1 = param_1 == 0x200000;
  }
  else {
    if (param_1 == 0x400000) {
      return 1;
    }
    if (param_1 == 0x500000) {
      return 1;
    }
    bVar1 = param_1 == 0x600000;
  }
  if (bVar1) {
    return 1;
  }
  return 0;
}

