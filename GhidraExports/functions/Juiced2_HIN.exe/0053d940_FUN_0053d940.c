// FUN_0053d940 at 0053d940

undefined4 * __thiscall FUN_0053d940(void *this,byte param_1)

{
  FUN_0053e1a0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xb0);
  }
  return (undefined4 *)((int)this + -0xb0);
}

