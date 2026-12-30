// FUN_0053c1fb at 0053c1fb

uint FUN_0053c1fb(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 4) {
    uVar1 = *(uint *)(&DAT_00a6f070 + param_1 * 0x1a0) >> 2 & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

