// FUN_00637870 at 00637870

undefined4 * __thiscall FUN_00637870(void *this,byte param_1)

{
  FUN_006379b0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x30);
  }
  return (undefined4 *)((int)this + -0x30);
}

