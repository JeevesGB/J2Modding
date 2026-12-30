// FUN_005c71d0 at 005c71d0

undefined4 * __thiscall FUN_005c71d0(void *this,byte param_1)

{
  FUN_005c7210((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x170);
  }
  return (undefined4 *)((int)this + -0x170);
}

