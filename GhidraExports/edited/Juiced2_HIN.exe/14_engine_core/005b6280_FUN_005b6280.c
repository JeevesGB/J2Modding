// FUN_005b6280 at 005b6280

undefined4 * __thiscall FUN_005b6280(void *this,byte param_1)

{
  FUN_005b62c0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -300);
  }
  return (undefined4 *)((int)this + -300);
}

