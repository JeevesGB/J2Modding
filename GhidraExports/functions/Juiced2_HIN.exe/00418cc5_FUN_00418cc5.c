// FUN_00418cc5 at 00418cc5

undefined4 * __thiscall FUN_00418cc5(void *this,byte param_1)

{
  FUN_00418c9d((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x94);
  }
  return (undefined4 *)((int)this + -0x94);
}

