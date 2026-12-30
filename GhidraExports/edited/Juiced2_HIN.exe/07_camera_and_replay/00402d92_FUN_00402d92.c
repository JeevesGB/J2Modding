// FUN_00402d92 at 00402d92

void FUN_00402d92(void)

{
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 1;
  unaff_EDI[4] = 1;
  *unaff_EDI = CGameProfileMgr::vftable;
  unaff_EDI[3] = 0;
  FUN_0040c570("");
  FUN_0040c3eb(unaff_EDI + 9);
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = 0;
  FUN_00401682();
  unaff_EDI[2] = 0;
  return;
}

