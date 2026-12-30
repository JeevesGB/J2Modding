// FUN_005f1670 at 005f1670

void FUN_005f1670(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *unaff_EDI;
  
  unaff_EDI[0xd] = &PTR_00736440;
  unaff_EDI[1] = &DAT_0073644c;
  unaff_EDI[9] = &DAT_00736454;
  unaff_EDI[0x20] = &DAT_007364b0;
  unaff_EDI[0x1c] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x1d] = 0x4001;
  unaff_EDI[0x1f] = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x20] + 4) + 0x80 + (int)unaff_EDI) =
       jet::public_interface::IMainInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x20] + 4) + 0x7c + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x20] + 4) + -8;
  *(undefined ***)((int)unaff_EDI + *(int *)(unaff_EDI[0xd] + 4) + 0x34) =
       jet::public_interface::
       INamedObjectTracker<class_jet::public_interface::IGameView,struct_jet::internal::GameViewTrackerOptions,0>
       ::vftable;
  *(int *)(*(int *)(unaff_EDI[0xd] + 4) + 0x30 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0xd] + 4) + -0x18;
  FUN_005f2cd0();
  FUN_0056e170();
  FUN_005ee800();
  FUN_005769e0(unaff_EDI + 8,0);
  unaff_EDI[8] = jet::public_interface::IGameViewMgr::vftable;
  *unaff_EDI = jet::public_interface::IGameViewMgr::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0xd] + 4) + 0x34 + (int)unaff_EDI) =
       jet::public_interface::IGameViewMgr::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0xd] + 8) + 0x34 + (int)unaff_EDI) =
       jet::public_interface::IGameViewMgr::vftable;
  *(int *)(*(int *)(unaff_EDI[0xd] + 4) + 0x30 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0xd] + 4) + -0x3c;
  *(int *)(*(int *)(unaff_EDI[0xd] + 8) + 0x30 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0xd] + 8) + -0x48;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x16] = *param_1;
  unaff_EDI[0x17] = param_1[1];
  unaff_EDI[0x18] = *param_2;
  unaff_EDI[0x19] = param_2[1];
  unaff_EDI[0x1a] = 0;
  return;
}

