// FUN_0056ceb0 at 0056ceb0

undefined4 * __thiscall FUN_0056ceb0(void *this,int *param_1)

{
  int iVar1;
  int *in_EAX;
  
  FUN_0056ef40();
  *(undefined ***)this =
       jet::
       RenderSyncBuffer<class_jtl::Vector<class_jet::smartPtr<class_uiBaseGadget,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_uiBaseGadget,class_uiBaseGadget>_>,struct_jtl::AllocationPolicies::Default,struct_jet::DummyThreadProtector>_>
       ::
       ThreadCmd_Update<class_jet::smartPtr<class_jetUIWindow,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetUIWindow,class_jetUIWindow>_>_>
       ::vftable;
  FUN_0056d250(in_EAX);
  *(int **)((int)this + 0x20) = in_EAX + 4;
  iVar1 = *param_1;
  *(int *)((int)this + 0x24) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return this;
}

