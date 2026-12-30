// FUN_005ac050 at 005ac050

undefined4 * __thiscall FUN_005ac050(void *this,byte param_1)

{
  FUN_005ac860((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x8c);
  }
  return (undefined4 *)((int)this + -0x8c);
}

