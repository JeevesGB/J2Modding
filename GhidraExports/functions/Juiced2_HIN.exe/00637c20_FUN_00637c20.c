// FUN_00637c20 at 00637c20

undefined4 * __thiscall FUN_00637c20(void *this,byte param_1)

{
  FUN_006379b0((int)this + -0x110);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x140);
  }
  return (undefined4 *)((int)this + -0x140);
}

