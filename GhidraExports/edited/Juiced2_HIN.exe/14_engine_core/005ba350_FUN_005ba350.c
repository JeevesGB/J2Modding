// FUN_005ba350 at 005ba350

undefined4 * __thiscall FUN_005ba350(void *this,byte param_1)

{
  FUN_005ba390();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x14c);
  }
  return (undefined4 *)((int)this + -0x14c);
}

