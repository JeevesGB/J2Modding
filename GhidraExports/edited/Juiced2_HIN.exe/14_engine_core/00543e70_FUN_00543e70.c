// FUN_00543e70 at 00543e70

undefined4 * __thiscall FUN_00543e70(void *this,byte param_1)

{
  FUN_00543eb0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x268);
  }
  return (undefined4 *)((int)this + -0x268);
}

