// FUN_005bab50 at 005bab50

undefined4 * __thiscall FUN_005bab50(void *this,byte param_1)

{
  FUN_005bab90();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x144);
  }
  return (undefined4 *)((int)this + -0x144);
}

