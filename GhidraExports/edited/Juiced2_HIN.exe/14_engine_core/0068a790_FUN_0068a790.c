// FUN_0068a790 at 0068a790

undefined4 * __thiscall FUN_0068a790(void *this,byte param_1)

{
  FUN_0068a870((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x904);
  }
  return (undefined4 *)((int)this + -0x904);
}

