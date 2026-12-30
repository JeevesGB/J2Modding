// FUN_00431063 at 00431063

undefined4 * __thiscall FUN_00431063(void *this,byte param_1)

{
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -8);
  }
  return (undefined4 *)((int)this + -8);
}

