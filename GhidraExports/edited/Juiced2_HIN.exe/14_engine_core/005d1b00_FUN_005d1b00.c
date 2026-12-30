// FUN_005d1b00 at 005d1b00

undefined4 * FUN_005d1b00(void)

{
  int *piVar1;
  
  DAT_007ae834 = (undefined1 *)0x0;
  piVar1 = FUN_00571db0();
  DAT_007ae834 = (undefined1 *)FUN_0056e300(0x1c,0x10,0,0,piVar1);
  DAT_007ae838 = 0;
  *DAT_007ae834 = 0;
  *(undefined4 *)(DAT_007ae834 + 4) = 0;
  *(undefined1 **)(DAT_007ae834 + 8) = DAT_007ae834;
  *(undefined1 **)(DAT_007ae834 + 0xc) = DAT_007ae834;
  return &DAT_007ae834;
}

