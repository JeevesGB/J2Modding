// FUN_005dbc10 at 005dbc10

undefined4 * __thiscall FUN_005dbc10(void *this,byte param_1)

{
  FUN_005dbc40((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x24);
  }
  return (undefined4 *)((int)this + -0x24);
}

