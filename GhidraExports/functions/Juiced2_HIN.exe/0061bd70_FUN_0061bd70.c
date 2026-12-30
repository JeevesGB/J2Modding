// FUN_0061bd70 at 0061bd70

undefined4 * __thiscall FUN_0061bd70(void *this,byte param_1)

{
  FUN_0061bcf0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x10);
  }
  return (undefined4 *)((int)this + -0x10);
}

