// FUN_005367f0 at 005367f0

undefined4 * __thiscall FUN_005367f0(void *this,byte param_1)

{
  FUN_00536ad0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x1fc);
  }
  return (undefined4 *)((int)this + -0x1fc);
}

