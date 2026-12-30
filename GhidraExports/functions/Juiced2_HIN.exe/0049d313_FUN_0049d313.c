// FUN_0049d313 at 0049d313

undefined4 * __thiscall FUN_0049d313(void *this,byte param_1)

{
  FUN_00565cd0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x23c);
  }
  return (undefined4 *)((int)this + -0x23c);
}

