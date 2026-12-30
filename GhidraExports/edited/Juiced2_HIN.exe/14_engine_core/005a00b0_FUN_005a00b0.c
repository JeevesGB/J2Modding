// FUN_005a00b0 at 005a00b0

undefined4 * __thiscall FUN_005a00b0(void *this,byte param_1)

{
  FUN_005a1690((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x180);
  }
  return (undefined4 *)((int)this + -0x180);
}

