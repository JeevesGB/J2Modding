// FUN_004cdf3e at 004cdf3e

undefined4 * __thiscall FUN_004cdf3e(void *this,byte param_1)

{
  FUN_004ce500((int)this);
  FUN_00579c90((int)this + 0x14);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xa8);
  }
  return (undefined4 *)((int)this + -0xa8);
}

