// FUN_0060e1d0 at 0060e1d0

undefined4 * __thiscall FUN_0060e1d0(void *this,byte param_1)

{
  FUN_0060e850();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x68);
  }
  return (undefined4 *)((int)this + -0x68);
}

