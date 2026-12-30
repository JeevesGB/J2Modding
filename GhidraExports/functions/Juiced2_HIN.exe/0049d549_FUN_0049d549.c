// FUN_0049d549 at 0049d549

undefined4 * __thiscall FUN_0049d549(void *this,byte param_1)

{
  FUN_00559630((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x1b0);
  }
  return (undefined4 *)((int)this + -0x1b0);
}

