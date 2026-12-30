// FUN_004189dd at 004189dd

undefined4 * __thiscall FUN_004189dd(void *this,byte param_1)

{
  FUN_00418a0d();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x144);
  }
  return (undefined4 *)((int)this + -0x144);
}

