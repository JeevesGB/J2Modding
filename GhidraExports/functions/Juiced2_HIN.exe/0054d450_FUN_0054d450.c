// FUN_0054d450 at 0054d450

undefined4 * __thiscall FUN_0054d450(void *this,byte param_1)

{
  FUN_0054d520((int)this);
  FUN_005ee8f0((int)this + 0x30);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x284);
  }
  return (undefined4 *)((int)this + -0x284);
}

