// FUN_005ef140 at 005ef140

undefined4 * __thiscall FUN_005ef140(void *this,int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *(undefined ***)this =
       jet::RenderSyncBuffer<unsigned_long>::
       ThreadCmd_Update<class_jet::smartPtr<class_jet::public_interface::IViewport,class_jet::internal::NullType,struct_jet::internal::WeakInterfaceReferencer<class_jet::public_interface::IViewport,class_jet::public_interface::IViewport>_>_>
       ::vftable;
  *(undefined4 *)((int)this + 0x10) = *in_EAX;
  *(undefined4 **)((int)this + 0x14) = in_EAX + 1;
  iVar1 = *param_1;
  *(int *)((int)this + 0x18) = iVar1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  return this;
}

