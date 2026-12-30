// FUN_005a2310 at 005a2310

undefined4 * __thiscall FUN_005a2310(void *this,byte param_1)

{
  FUN_005a2340((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x2c);
  }
  return (undefined4 *)((int)this + -0x2c);
}

