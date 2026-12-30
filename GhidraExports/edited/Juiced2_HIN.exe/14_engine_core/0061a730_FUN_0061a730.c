// FUN_0061a730 at 0061a730

undefined4 * __thiscall FUN_0061a730(void *this,byte param_1)

{
  FUN_0061a770((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x23c);
  }
  return (undefined4 *)((int)this + -0x23c);
}

