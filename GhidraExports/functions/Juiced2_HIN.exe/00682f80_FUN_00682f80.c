// FUN_00682f80 at 00682f80

void FUN_00682f80(void)

{
  int *piVar1;
  
  if (DAT_007a1000 == (int *)0x0) {
    piVar1 = FUN_00571db0();
    piVar1 = (int *)FUN_0056e300(0x2478,0x10,0,0,piVar1);
    if (piVar1 != (int *)0x0) {
      DAT_007a1000 = FUN_00682d30(piVar1);
      return;
    }
    DAT_007a1000 = (int *)0x0;
  }
  return;
}

