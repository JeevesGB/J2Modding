// FUN_004cc8b7 at 004cc8b7

undefined4 * __thiscall FUN_004cc8b7(void *this,byte param_1)

{
  FUN_004ccb4c();
  FUN_00579c90((int)this + 0x14);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xec);
  }
  return (undefined4 *)((int)this + -0xec);
}

