// FUN_00633b70 at 00633b70

undefined4 * __thiscall FUN_00633b70(void *this,byte param_1)

{
  FUN_00633bb0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x220);
  }
  return (undefined4 *)((int)this + -0x220);
}

