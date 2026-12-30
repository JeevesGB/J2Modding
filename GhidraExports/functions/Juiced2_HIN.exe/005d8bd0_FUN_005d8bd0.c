// FUN_005d8bd0 at 005d8bd0

undefined4 * __thiscall FUN_005d8bd0(void *this,byte param_1)

{
  FUN_005d8b00();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x18);
  }
  return (undefined4 *)((int)this + -0x18);
}

