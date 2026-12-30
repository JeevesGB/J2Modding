// FUN_005f2840 at 005f2840

undefined4 * __thiscall FUN_005f2840(void *this,byte param_1)

{
  FUN_005f2680();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x18);
  }
  return (undefined4 *)((int)this + -0x18);
}

