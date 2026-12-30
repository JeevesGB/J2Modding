// FUN_006306d0 at 006306d0

undefined4 * __thiscall FUN_006306d0(void *this,byte param_1)

{
  FUN_006305d0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x278);
  }
  return (undefined4 *)((int)this + -0x278);
}

