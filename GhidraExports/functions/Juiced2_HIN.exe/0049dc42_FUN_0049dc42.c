// FUN_0049dc42 at 0049dc42

void FUN_0049dc42(void)

{
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_007237a8;
  unaff_EDI[0x1b] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x1c] = 0x4001;
  FUN_005ee800();
  *unaff_EDI = jetPictureMgr::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = jetPictureMgr::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x68;
  unaff_EDI[8] = jet::
                 RWLockable<class_jtl::Vector<class_jet::smartPtr<class_jetUIWindow,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetUIWindow,class_jetUIWindow>_>,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
                 ::vftable;
  unaff_EDI[10] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xb] = 0;
  FUN_0057a9a0();
  unaff_EDI[0x19] = 0;
  return;
}

