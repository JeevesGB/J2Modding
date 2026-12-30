// FUN_0042c8bf at 0042c8bf

undefined4 * __thiscall FUN_0042c8bf(void *this,byte param_1)

{
  FUN_0042c8ef();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x11c);
  }
  return (undefined4 *)((int)this + -0x11c);
}

