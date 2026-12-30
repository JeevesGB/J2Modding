// FUN_0054aa40 at 0054aa40

undefined4 * __thiscall FUN_0054aa40(void *this,byte param_1)

{
  FUN_0054aa70();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xf0);
  }
  return (undefined4 *)((int)this + -0xf0);
}

