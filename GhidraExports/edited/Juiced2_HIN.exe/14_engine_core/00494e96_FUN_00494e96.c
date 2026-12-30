// FUN_00494e96 at 00494e96

undefined4 * __thiscall FUN_00494e96(void *this,byte param_1)

{
  FUN_00499127((int *)((int)this + 0xc));
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

