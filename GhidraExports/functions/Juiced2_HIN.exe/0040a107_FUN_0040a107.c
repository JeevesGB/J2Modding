// FUN_0040a107 at 0040a107

undefined4 * __thiscall FUN_0040a107(void *this,byte param_1)

{
  FUN_0040a139();
  FUN_00579c90((int)this + 0x14);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x24);
  }
  return (undefined4 *)((int)this + -0x24);
}

