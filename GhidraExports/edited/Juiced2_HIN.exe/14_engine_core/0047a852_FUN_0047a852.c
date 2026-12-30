// FUN_0047a852 at 0047a852

undefined4 * __thiscall FUN_0047a852(void *this,byte param_1)

{
  if (*(int *)((int)this + -8) != 0) {
    FUN_0056f130();
    *(undefined4 *)((int)this + -8) = 0;
  }
  FUN_005ee8f0((int)this + -4);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x28);
  }
  return (undefined4 *)((int)this + -0x28);
}

