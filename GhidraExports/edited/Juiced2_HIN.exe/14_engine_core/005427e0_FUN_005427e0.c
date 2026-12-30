// FUN_005427e0 at 005427e0

undefined4 * __thiscall FUN_005427e0(void *this,byte param_1)

{
  FUN_00545b60((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x70);
  }
  return (undefined4 *)((int)this + -0x70);
}

