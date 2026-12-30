// FUN_00561d30 at 00561d30

undefined4 * __thiscall FUN_00561d30(void *this,byte param_1)

{
  FUN_00561d70((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x178);
  }
  return (undefined4 *)((int)this + -0x178);
}

