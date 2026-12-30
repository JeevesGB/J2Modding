// FUN_0041e45f at 0041e45f

undefined4 * __thiscall FUN_0041e45f(void *this,byte param_1)

{
  FUN_0041ed58((int)this);
  FUN_00579c90((int)this + 0x14);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x94);
  }
  return (undefined4 *)((int)this + -0x94);
}

