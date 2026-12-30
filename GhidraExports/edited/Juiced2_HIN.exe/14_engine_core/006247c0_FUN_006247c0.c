// FUN_006247c0 at 006247c0

undefined4 * __thiscall FUN_006247c0(void *this,byte param_1)

{
  FUN_00624800((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x188);
  }
  return (undefined4 *)((int)this + -0x188);
}

