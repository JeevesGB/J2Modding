// FUN_005d73a0 at 005d73a0

undefined4 * __thiscall FUN_005d73a0(void *this,byte param_1)

{
  FUN_005d73e0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x114);
  }
  return (undefined4 *)((int)this + -0x114);
}

