// FUN_00577490 at 00577490

undefined4 * __thiscall FUN_00577490(void *this,byte param_1)

{
  FUN_005774c0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x3c);
  }
  return (undefined4 *)((int)this + -0x3c);
}

