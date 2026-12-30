// FUN_00678ad0 at 00678ad0

void FUN_00678ad0(void)

{
  int *piVar1;
  
  if (DAT_007a0fac == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    DAT_007a0fac = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar1);
    if (DAT_007a0fac != (undefined4 *)0x0) {
      DAT_007a0fac[1] = 0;
      *DAT_007a0fac = 0;
      DAT_007a0fac[2] = 0;
      return;
    }
    DAT_007a0fac = (undefined4 *)0x0;
  }
  return;
}

