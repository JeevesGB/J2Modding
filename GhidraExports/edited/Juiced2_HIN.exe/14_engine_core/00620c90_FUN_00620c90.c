// FUN_00620c90 at 00620c90

undefined4 * __thiscall FUN_00620c90(void *this,byte param_1)

{
  FUN_00620cc0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x80);
  }
  return (undefined4 *)((int)this + -0x80);
}

