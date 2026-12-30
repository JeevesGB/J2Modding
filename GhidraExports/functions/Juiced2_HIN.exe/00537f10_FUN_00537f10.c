// FUN_00537f10 at 00537f10

undefined4 * __thiscall FUN_00537f10(void *this,byte param_1)

{
  FUN_00537f40();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xb0);
  }
  return (undefined4 *)((int)this + -0xb0);
}

