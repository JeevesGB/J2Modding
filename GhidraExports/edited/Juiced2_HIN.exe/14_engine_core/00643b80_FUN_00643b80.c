// FUN_00643b80 at 00643b80

undefined4 * FUN_00643b80(void)

{
  int *piVar1;
  
  DAT_007b5aec = (undefined1 *)0x0;
  piVar1 = FUN_00571db0();
  DAT_007b5aec = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  DAT_007b5af0 = 0;
  *DAT_007b5aec = 0;
  *(undefined4 *)(DAT_007b5aec + 4) = 0;
  *(undefined1 **)(DAT_007b5aec + 8) = DAT_007b5aec;
  *(undefined1 **)(DAT_007b5aec + 0xc) = DAT_007b5aec;
  return &DAT_007b5aec;
}

