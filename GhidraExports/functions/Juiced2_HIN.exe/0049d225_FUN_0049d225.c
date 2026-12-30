// FUN_0049d225 at 0049d225

undefined4 * __thiscall FUN_0049d225(void *this,byte param_1)

{
  FUN_00564620((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x20c);
  }
  return (undefined4 *)((int)this + -0x20c);
}

