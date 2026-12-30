// FUN_005d05c0 at 005d05c0

undefined4 * __thiscall FUN_005d05c0(void *this,byte param_1)

{
  FUN_005d0600((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x22c);
  }
  return (undefined4 *)((int)this + -0x22c);
}

