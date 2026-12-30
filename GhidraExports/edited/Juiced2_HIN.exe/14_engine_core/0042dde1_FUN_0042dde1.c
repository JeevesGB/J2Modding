// FUN_0042dde1 at 0042dde1

undefined4 * __thiscall FUN_0042dde1(void *this,byte param_1)

{
  FUN_0042debf();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x94);
  }
  return (undefined4 *)((int)this + -0x94);
}

