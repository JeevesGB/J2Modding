// FUN_0060cc10 at 0060cc10

undefined4 * __thiscall FUN_0060cc10(void *this,byte param_1)

{
  FUN_0060cf00((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x14);
  }
  return (undefined4 *)((int)this + -0x14);
}

