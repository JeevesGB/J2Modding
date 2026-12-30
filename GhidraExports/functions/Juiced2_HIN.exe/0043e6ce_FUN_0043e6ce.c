// FUN_0043e6ce at 0043e6ce

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0043e6ce(void)

{
  _DAT_007a5390 = 1;
  _DAT_007a5388 = CControlOptionsPCUICallback::vftable;
  FUN_00401682();
  FUN_0040c3c2((undefined4 *)&DAT_007a5468);
  FUN_00444e11();
  DAT_007a5498 = (undefined1 *)0x0;
  DAT_007a5498 = (undefined1 *)FUN_0047fd0c();
  _DAT_007a549c = 0;
  *DAT_007a5498 = 0;
  *(undefined4 *)(DAT_007a5498 + 4) = 0;
  *(undefined1 **)(DAT_007a5498 + 8) = DAT_007a5498;
  *(undefined1 **)(DAT_007a5498 + 0xc) = DAT_007a5498;
  return &DAT_007a5388;
}

