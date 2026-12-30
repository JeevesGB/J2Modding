// FUN_00447bc3 at 00447bc3

undefined4 __fastcall FUN_00447bc3(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb0) == 0) {
    iVar1 = FUN_0056a1a0("CLIPPINGBOX",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_CENTREBOX",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_GREYBOX",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_CARINFOBOX",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_TIMEBOX",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_POSITION",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_CHARACTERFRAME",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_CHARACTERPHOTO",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_TIME",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_DRIVERNAME",0);
    FUN_0047f22c(iVar1 + 0x5c);
    iVar1 = FUN_0056a1a0("SCROLL_CARNAMETEXT",0);
    FUN_0047f22c(iVar1 + 0x5c);
  }
  else {
    FUN_004b9dc0(0,0);
    FUN_004a8b2b();
    FUN_004a9947();
  }
  return 1;
}

