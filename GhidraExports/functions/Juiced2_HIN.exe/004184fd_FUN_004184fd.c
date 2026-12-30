// FUN_004184fd at 004184fd

undefined4 * __thiscall FUN_004184fd(void *this,int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *(undefined ***)this =
       jet::RenderSyncBuffer<struct_jetVecf>::
       ThreadCmd_Update<class_jet::smartPtr<class_jet::public_interface::IWorldView,class_jet::internal::NullType,struct_jet::internal::WeakInterfaceReferencer<class_jet::public_interface::IWorldView,class_jet::public_interface::IWorldView>_>_>
       ::vftable;
  *(undefined4 *)((int)this + 0x10) = *in_EAX;
  *(undefined4 *)((int)this + 0x14) = in_EAX[1];
  *(undefined4 *)((int)this + 0x18) = in_EAX[2];
  *(undefined4 **)((int)this + 0x20) = in_EAX + 4;
  iVar1 = *param_1;
  *(int *)((int)this + 0x24) = iVar1;
  if (iVar1 != 0) {
    FUN_0056f110();
  }
  return this;
}

