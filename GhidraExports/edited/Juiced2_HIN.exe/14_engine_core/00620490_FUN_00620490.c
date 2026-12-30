// FUN_00620490 at 00620490

undefined4 * __thiscall FUN_00620490(void *this,byte param_1)

{
  FUN_006204c0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -100);
  }
  return (undefined4 *)((int)this + -100);
}

