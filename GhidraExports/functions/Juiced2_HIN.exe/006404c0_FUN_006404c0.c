// FUN_006404c0 at 006404c0

undefined4 * __thiscall FUN_006404c0(void *this,byte param_1)

{
  FUN_006404f0(this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x10);
  }
  return (undefined4 *)((int)this + -0x10);
}

