// FUN_00642980 at 00642980

undefined4 * __thiscall FUN_00642980(void *this,byte param_1)

{
  FUN_00642c80((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x98);
  }
  return (undefined4 *)((int)this + -0x98);
}

