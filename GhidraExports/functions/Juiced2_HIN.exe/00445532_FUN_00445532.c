// FUN_00445532 at 00445532

undefined4 * __thiscall FUN_00445532(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::AsyncHelperTarget::
       AsyncTaskHelp<class_uiBoxGadget*,class_jet::smartPtr<class_jet::public_interface::ITexture,struct_jet::internal::TextureBase,struct_jet::internal::InterfaceReferencer<class_jet::public_interface::ITexture,class_jet::public_interface::ITexture>_>,class_SCharacterIdentity*,int>
       ::vftable;
  FUN_0040c61c((int *)((int)this + 0x24));
  FUN_00571160(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

