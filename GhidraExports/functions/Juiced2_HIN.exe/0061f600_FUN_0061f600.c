// FUN_0061f600 at 0061f600

undefined4 * __thiscall FUN_0061f600(void *this,byte param_1)

{
  FUN_0061f630((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x24);
  }
  return (undefined4 *)((int)this + -0x24);
}

