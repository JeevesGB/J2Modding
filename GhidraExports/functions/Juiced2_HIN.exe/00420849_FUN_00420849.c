// FUN_00420849 at 00420849

void FUN_00420849(void)

{
  int *unaff_EDI;
  
  *unaff_EDI = (int)CReplayMgr::vftable;
  FUN_00420a6f(unaff_EDI);
  FUN_00401333(0x25c8,8,FUN_0046aa0c);
  FUN_0045eb75();
  if (unaff_EDI[0x2c1] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x2c1] = 0;
  }
  FUN_0041bbe0();
  if (unaff_EDI[7] != 0) {
    FUN_0056e3b0(unaff_EDI[7]);
  }
  *unaff_EDI = (int)jet::public_interface::IInterface::vftable;
  return;
}

