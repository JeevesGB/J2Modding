// FUN_00445b2d at 00445b2d

undefined4 * __thiscall FUN_00445b2d(void *this,byte param_1)

{
  FUN_0044581b();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x154);
  }
  return (undefined4 *)((int)this + -0x154);
}

