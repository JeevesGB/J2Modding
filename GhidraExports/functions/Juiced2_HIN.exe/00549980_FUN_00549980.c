// FUN_00549980 at 00549980

undefined4 * __thiscall FUN_00549980(void *this,byte param_1)

{
  FUN_005499c0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x184);
  }
  return (undefined4 *)((int)this + -0x184);
}

