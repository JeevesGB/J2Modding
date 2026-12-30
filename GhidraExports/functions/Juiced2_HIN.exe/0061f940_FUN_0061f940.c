// FUN_0061f940 at 0061f940

undefined4 * __thiscall FUN_0061f940(void *this,byte param_1)

{
  FUN_0061f970((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x38);
  }
  return (undefined4 *)((int)this + -0x38);
}

