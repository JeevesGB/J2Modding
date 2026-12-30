// FUN_005a2420 at 005a2420

undefined4 * __thiscall FUN_005a2420(void *this,byte param_1)

{
  FUN_005a2450((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x40);
  }
  return (undefined4 *)((int)this + -0x40);
}

