// FUN_00b12bf6 at 00b12bf6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00b12bf6(void)

{
  uint uVar1;
  undefined1 local_a0 [8];
  uint local_98;
  int local_90;
  
  _memset(local_a0,0,0x94);
  uVar1 = (*switchD_00409f94::caseD_3)(local_a0);
  if (((uVar1 == 1) && (local_90 == 1)) && (9 < local_98)) {
    return 1;
  }
  return uVar1 & 0xffffff00;
}

