// FUN_005a4790 at 005a4790

undefined4 * __thiscall FUN_005a4790(void *this,byte param_1)

{
  FUN_005a4a60((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x74);
  }
  return (undefined4 *)((int)this + -0x74);
}

