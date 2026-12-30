// FUN_0060ffa0 at 0060ffa0

undefined4 * __thiscall FUN_0060ffa0(void *this,byte param_1)

{
  FUN_0060ffd0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x1c);
  }
  return (undefined4 *)((int)this + -0x1c);
}

