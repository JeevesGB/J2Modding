// FUN_0059ca90 at 0059ca90

undefined4 * __thiscall FUN_0059ca90(void *this,byte param_1)

{
  FUN_0059c7c0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x18);
  }
  return (undefined4 *)((int)this + -0x18);
}

