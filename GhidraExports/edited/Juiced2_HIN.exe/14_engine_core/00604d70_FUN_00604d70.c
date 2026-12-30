// FUN_00604d70 at 00604d70

undefined4 * __thiscall FUN_00604d70(void *this,byte param_1)

{
  FUN_00604da0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x7c);
  }
  return (undefined4 *)((int)this + -0x7c);
}

