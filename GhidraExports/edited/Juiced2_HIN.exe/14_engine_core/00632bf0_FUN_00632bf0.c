// FUN_00632bf0 at 00632bf0

undefined4 * __thiscall FUN_00632bf0(void *this,byte param_1)

{
  FUN_00632a60((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -700);
  }
  return (undefined4 *)((int)this + -700);
}

