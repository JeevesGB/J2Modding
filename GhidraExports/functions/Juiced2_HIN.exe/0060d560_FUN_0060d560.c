// FUN_0060d560 at 0060d560

undefined4 * __thiscall FUN_0060d560(void *this,byte param_1)

{
  FUN_0060d590((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x5c);
  }
  return (undefined4 *)((int)this + -0x5c);
}

