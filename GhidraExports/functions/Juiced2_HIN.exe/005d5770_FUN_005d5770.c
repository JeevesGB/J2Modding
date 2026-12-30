// FUN_005d5770 at 005d5770

undefined4 * __thiscall FUN_005d5770(void *this,byte param_1)

{
  FUN_005d57a0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xc);
  }
  return (undefined4 *)((int)this + -0xc);
}

