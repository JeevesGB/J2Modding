// FUN_0059c3b0 at 0059c3b0

undefined4 * __thiscall FUN_0059c3b0(void *this,byte param_1)

{
  FUN_0059c3e0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x2c);
  }
  return (undefined4 *)((int)this + -0x2c);
}

