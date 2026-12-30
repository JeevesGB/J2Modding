// FUN_005cf8b0 at 005cf8b0

undefined4 * __thiscall FUN_005cf8b0(void *this,int param_1)

{
  int iVar1;
  int in_EAX;
  
  FUN_0056ef40();
  *(undefined ***)this =
       jet::
       RenderSyncBuffer<class_jet::smartPtr<class_jet::public_interface::IOrientable,class_jet::internal::NullType,struct_jet::internal::WeakInterfaceReferencer<class_jet::public_interface::IOrientable,class_jet::public_interface::IOrientable>_>_>
       ::
       ThreadCmd_Update<class_jet::smartPtr<class_jet::public_interface::IOrientable,struct_jet::internal::OrientableBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::IOrientable,class_jet::public_interface::IOrientable>_>_>
       ::vftable;
  iVar1 = *(int *)(in_EAX + 4);
  *(int *)((int)this + 0x14) = iVar1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  *(int *)((int)this + 0x18) = in_EAX + 8;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)((int)this + 0x20) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return this;
}

