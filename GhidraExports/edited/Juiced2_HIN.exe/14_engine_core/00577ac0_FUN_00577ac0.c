// FUN_00577ac0 at 00577ac0

undefined4 * __thiscall FUN_00577ac0(void *this,byte param_1)

{
  FUN_005ee8f0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x24);
  }
  return (undefined4 *)((int)this + -0x24);
}

