// FUN_005d1570 at 005d1570

undefined4 * __thiscall FUN_005d1570(void *this,byte param_1)

{
  FUN_005d15b0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x210);
  }
  return (undefined4 *)((int)this + -0x210);
}

