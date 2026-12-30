// FUN_005cde30 at 005cde30

undefined4 * __thiscall FUN_005cde30(void *this,byte param_1)

{
  FUN_005cd320((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xa04);
  }
  return (undefined4 *)((int)this + -0xa04);
}

