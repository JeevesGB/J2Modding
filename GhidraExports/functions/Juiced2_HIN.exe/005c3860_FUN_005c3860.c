// FUN_005c3860 at 005c3860

undefined4 * __thiscall FUN_005c3860(void *this,byte param_1)

{
  FUN_005c3890();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x144);
  }
  return (undefined4 *)((int)this + -0x144);
}

