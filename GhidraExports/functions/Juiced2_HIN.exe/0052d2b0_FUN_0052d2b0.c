// FUN_0052d2b0 at 0052d2b0

undefined4 FUN_0052d2b0(void)

{
  int *piVar1;
  
  if (DAT_007a0ad0 == (undefined4 *)0x0) {
    piVar1 = FUN_00571db0();
    DAT_007a0ad0 = (undefined4 *)FUN_00401063(4,0x10,0,0,piVar1);
    if (DAT_007a0ad0 != (undefined4 *)0x0) {
      *DAT_007a0ad0 = CPlaylistMgr::vftable;
      return 0;
    }
    DAT_007a0ad0 = (undefined4 *)0x0;
  }
  return 0;
}

