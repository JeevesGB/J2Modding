// FUN_0056cf10 at 0056cf10

void FUN_0056cf10(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *unaff_ESI = jet::
               RenderSyncBuffer<class_jtl::Vector<class_uiButtonGadget*,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
               ::
               ThreadCmd_Update<class_jet::smartPtr<class_jetUIWindow,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetUIWindow,class_jetUIWindow>_>_>
               ::vftable;
  FUN_0062da80();
  unaff_ESI[8] = param_1 + 0x10;
  iVar1 = *param_2;
  unaff_ESI[9] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return;
}

