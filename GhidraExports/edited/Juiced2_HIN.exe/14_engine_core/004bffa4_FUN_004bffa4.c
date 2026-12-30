// FUN_004bffa4 at 004bffa4

undefined4 * __thiscall FUN_004bffa4(void *this,byte param_1)

{
  FUN_0040c61c((int *)((int)this + -8));
  FUN_005ee8f0((int)this + -4);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x28);
  }
  return (undefined4 *)((int)this + -0x28);
}

