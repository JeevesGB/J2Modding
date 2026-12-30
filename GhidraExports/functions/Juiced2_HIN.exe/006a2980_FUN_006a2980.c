// FUN_006a2980 at 006a2980

undefined4 * __thiscall FUN_006a2980(void *this,byte param_1)

{
  FUN_006a29c0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x88);
  }
  return (undefined4 *)((int)this + -0x88);
}

