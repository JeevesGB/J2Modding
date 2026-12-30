// FUN_0057d290 at 0057d290

undefined4 * FUN_0057d290(void)

{
  int *piVar1;
  
  DAT_007adbb4 = (undefined1 *)0x0;
  piVar1 = FUN_00571db0();
  DAT_007adbb4 = (undefined1 *)FUN_0056e300(0x14,0x10,0,0,piVar1);
  DAT_007adbb8 = 0;
  *DAT_007adbb4 = 0;
  *(undefined4 *)(DAT_007adbb4 + 4) = 0;
  *(undefined1 **)(DAT_007adbb4 + 8) = DAT_007adbb4;
  *(undefined1 **)(DAT_007adbb4 + 0xc) = DAT_007adbb4;
  return &DAT_007adbb4;
}

