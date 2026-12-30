// FUN_0061eae0 at 0061eae0

undefined4 * __thiscall FUN_0061eae0(void *this,byte param_1)

{
  FUN_0061f220((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x2c);
  }
  return (undefined4 *)((int)this + -0x2c);
}

