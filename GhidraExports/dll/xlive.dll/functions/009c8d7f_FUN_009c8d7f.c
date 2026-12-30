// FUN_009c8d7f at 009c8d7f

/* WARNING: Type propagation algorithm not settling */

uint FUN_009c8d7f(undefined4 *param_1)

{
  uint uVar1;
  int local_c [2];
  
  local_c[1] = 4;
  uVar1 = FUN_004d3bd2(0x1773,local_c,local_c + 1);
  if (uVar1 == 0) {
    uVar1 = 0;
    if (local_c[0] == 0) {
      *param_1 = 0;
    }
    else if (local_c[0] == 1) {
      *param_1 = 0x2a;
    }
    else if (local_c[0] == 2) {
      *param_1 = 0x2b;
    }
    else {
      *param_1 = 0;
      uVar1 = 0x8000ffff;
    }
  }
  else if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

