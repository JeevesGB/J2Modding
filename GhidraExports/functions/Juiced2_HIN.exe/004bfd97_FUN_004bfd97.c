// FUN_004bfd97 at 004bfd97

void FUN_004bfd97(void)

{
  int *piVar1;
  
  if (DAT_007a09e0 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    DAT_007a09e0 = (undefined4 *)FUN_0056e300(0x24,0x10,0,0,piVar1);
    if (DAT_007a09e0 == (undefined4 *)0x0) {
      DAT_007a09e0 = (undefined4 *)0x0;
    }
    else {
      DAT_007a09e0[2] = 0;
      DAT_007a09e0[3] = 0;
      DAT_007a09e0[4] = 1;
      *DAT_007a09e0 = 0x40;
      DAT_007a09e0[1] = 0x40;
    }
  }
  return;
}

