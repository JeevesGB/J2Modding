// FUN_007834a0 at 007834a0

undefined4 FUN_007834a0(byte *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uStack_c;
  
  if (param_2 < 1) {
    return 0;
  }
  bVar1 = *param_1;
  if ((bVar1 & 0x80) == 0) {
    uVar2 = bVar1 & 0x7f;
    uStack_c = 1;
  }
  else if ((bVar1 & 0xe0) == 0xc0) {
    if (param_2 < 2) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 0x1f) << 6 | param_1[1] & 0x3f;
    if (uVar2 < 0x80) {
      return 0xfffffffc;
    }
    uStack_c = 2;
  }
  else if ((bVar1 & 0xf0) == 0xe0) {
    if (param_2 < 3) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
    if (uVar2 < 0x800) {
      return 0xfffffffc;
    }
    uStack_c = 3;
  }
  else if ((bVar1 & 0xf8) == 0xf0) {
    if (param_2 < 4) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[3] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc |
            (param_1[2] & 0x3f) << 6 | param_1[3] & 0x3f;
    if (uVar2 < 0x10000) {
      return 0xfffffffc;
    }
    uStack_c = 4;
  }
  else if ((bVar1 & 0xfc) == 0xf8) {
    if (param_2 < 5) {
      return 0xffffffff;
    }
    if (((((param_1[1] & 0xc0) != 0x80) || ((param_1[2] & 0xc0) != 0x80)) ||
        ((param_1[3] & 0xc0) != 0x80)) || ((param_1[4] & 0xc0) != 0x80)) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 3) << 0x18 | (param_1[1] & 0x3f) << 0x12 | (param_1[2] & 0x3f) << 0xc |
            (param_1[3] & 0x3f) << 6 | param_1[4] & 0x3f;
    if (uVar2 < 0x200000) {
      return 0xfffffffc;
    }
    uStack_c = 5;
  }
  else {
    if ((bVar1 & 0xfe) != 0xfc) {
      return 0xfffffffe;
    }
    if (param_2 < 6) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[3] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[4] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[5] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (bVar1 & 1) << 0x1e | (param_1[1] & 0x3f) << 0x18 | (param_1[2] & 0x3f) << 0x12 |
            (param_1[3] & 0x3f) << 0xc | (param_1[4] & 0x3f) << 6 | param_1[5] & 0x3f;
    if (uVar2 < 0x4000000) {
      return 0xfffffffc;
    }
    uStack_c = 6;
  }
  *param_3 = uVar2;
  return uStack_c;
}

