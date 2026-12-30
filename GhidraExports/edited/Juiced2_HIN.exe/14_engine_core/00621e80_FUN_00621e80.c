// FUN_00621e80 at 00621e80

undefined4 * __thiscall FUN_00621e80(void *this,byte param_1)

{
  FUN_00621d40((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x54c);
  }
  return (undefined4 *)((int)this + -0x54c);
}

