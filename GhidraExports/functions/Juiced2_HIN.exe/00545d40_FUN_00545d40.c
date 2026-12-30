// FUN_00545d40 at 00545d40

undefined4 * __thiscall FUN_00545d40(void *this,byte param_1)

{
  FUN_005464c0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x150);
  }
  return (undefined4 *)((int)this + -0x150);
}

