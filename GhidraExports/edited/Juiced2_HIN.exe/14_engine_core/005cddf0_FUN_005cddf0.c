// FUN_005cddf0 at 005cddf0

undefined4 * __thiscall FUN_005cddf0(void *this,byte param_1)

{
  FUN_005cd030((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xa04);
  }
  return (undefined4 *)((int)this + -0xa04);
}

