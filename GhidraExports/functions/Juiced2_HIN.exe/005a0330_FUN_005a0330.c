// FUN_005a0330 at 005a0330

undefined4 * __thiscall FUN_005a0330(void *this,int param_1)

{
  int iVar1;
  int in_EAX;
  
  FUN_0056ef40();
  *(undefined ***)this =
       jet::
       RenderSyncBuffer<class_jet::smartPtr<class_jet::public_interface::IGeometry,struct_jet::internal::GeometryBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::IGeometry,class_jet::public_interface::IGeometry>_>_>
       ::
       ThreadCmd_Update<class_jet::smartPtr<class_jet::public_interface::IModel,struct_jet::internal::ModelBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::IModel,class_jet::public_interface::IModel>_>_>
       ::vftable;
  iVar1 = *(int *)(in_EAX + 4);
  *(int *)((int)this + 0x14) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
  }
  *(int *)((int)this + 0x18) = in_EAX + 8;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)((int)this + 0x20) = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  return this;
}

