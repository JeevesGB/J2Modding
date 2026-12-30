// FUN_0041c407 at 0041c407

void FUN_0041c407(void)

{
  undefined1 *puVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = CPopMgr::vftable;
  unaff_EDI[5] = 0;
  puVar1 = (undefined1 *)FUN_0047fd0c();
  unaff_EDI[5] = puVar1;
  unaff_EDI[6] = 0;
  *puVar1 = 0;
  *(undefined4 *)(unaff_EDI[5] + 4) = 0;
  *(undefined4 *)(unaff_EDI[5] + 8) = unaff_EDI[5];
  *(undefined4 *)(unaff_EDI[5] + 0xc) = unaff_EDI[5];
  unaff_EDI[8] = jet::
                 RWLockable<class_jtl::Vector<class_CGameModel*,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
                 ::vftable;
  unaff_EDI[10] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xb] = 0;
  FUN_0057a9a0();
  unaff_EDI[0x19] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[3] = 0x32;
  return;
}

