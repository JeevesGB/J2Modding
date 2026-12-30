// FUN_005a7ca0 at 005a7ca0

undefined4 * __thiscall FUN_005a7ca0(void *this,byte param_1)

{
  FUN_005a8d30((int)this + 0x48);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

