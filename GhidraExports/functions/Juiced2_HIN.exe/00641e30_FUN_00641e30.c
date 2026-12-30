// FUN_00641e30 at 00641e30

undefined4 * __thiscall FUN_00641e30(void *this,byte param_1)

{
  FUN_00641e60((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x18);
  }
  return (undefined4 *)((int)this + -0x18);
}

