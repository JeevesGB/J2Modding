// FUN_0062ad80 at 0062ad80

undefined4 * __thiscall FUN_0062ad80(void *this,byte param_1)

{
  FUN_0062adb0();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x160);
  }
  return (undefined4 *)((int)this + -0x160);
}

