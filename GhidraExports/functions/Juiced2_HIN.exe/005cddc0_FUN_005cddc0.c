// FUN_005cddc0 at 005cddc0

undefined4 * __thiscall FUN_005cddc0(void *this,byte param_1)

{
  FUN_005ccd20();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x20);
  }
  return (undefined4 *)((int)this + -0x20);
}

