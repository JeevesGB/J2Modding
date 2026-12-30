// FUN_0068e610 at 0068e610

undefined4 * __thiscall FUN_0068e610(void *this,byte param_1)

{
  FUN_0068e450();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x38);
  }
  return (undefined4 *)((int)this + -0x38);
}

