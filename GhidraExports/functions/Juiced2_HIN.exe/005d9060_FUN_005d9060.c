// FUN_005d9060 at 005d9060

undefined4 * __thiscall FUN_005d9060(void *this,byte param_1)

{
  FUN_005d9090((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x30);
  }
  return (undefined4 *)((int)this + -0x30);
}

