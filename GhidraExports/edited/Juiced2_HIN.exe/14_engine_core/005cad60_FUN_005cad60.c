// FUN_005cad60 at 005cad60

undefined4 * __thiscall FUN_005cad60(void *this,byte param_1)

{
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x10);
  }
  return (undefined4 *)((int)this + -0x10);
}

