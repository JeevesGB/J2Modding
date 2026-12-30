// FUN_00445b5d at 00445b5d

void FUN_00445b5d(void)

{
  undefined4 *unaff_ESI;
  
  FUN_00401333(4,3,FUN_0040c332);
  FUN_00401333(4,3,FUN_0040c61c);
  FUN_0040c332(unaff_ESI + 0xc);
  *unaff_ESI = jetUICallback::vftable;
  return;
}

