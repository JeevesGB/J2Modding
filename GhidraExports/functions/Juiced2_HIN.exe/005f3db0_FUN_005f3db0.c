// FUN_005f3db0 at 005f3db0

undefined4 * FUN_005f3db0(void)

{
  int *piVar1;
  
  DAT_007af928 = (undefined1 *)0x0;
  piVar1 = FUN_00571db0();
  DAT_007af928 = (undefined1 *)FUN_0056e300(0x1c,0x10,0,0,piVar1);
  DAT_007af92c = 0;
  *DAT_007af928 = 0;
  *(undefined4 *)(DAT_007af928 + 4) = 0;
  *(undefined1 **)(DAT_007af928 + 8) = DAT_007af928;
  *(undefined1 **)(DAT_007af928 + 0xc) = DAT_007af928;
  return &DAT_007af928;
}

