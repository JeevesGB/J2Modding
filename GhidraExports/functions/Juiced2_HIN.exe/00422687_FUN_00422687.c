// FUN_00422687 at 00422687

undefined4 FUN_00422687(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x139b0,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0042062a(puVar2);
    puVar2[0x4e6b] = 0;
    *puVar2 = CReplayMgr_Buffer::vftable;
    FUN_0042a748();
  }
  *param_1 = puVar2;
  return 1;
}

