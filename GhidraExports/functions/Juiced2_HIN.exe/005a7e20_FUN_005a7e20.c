// FUN_005a7e20 at 005a7e20

undefined4 * __thiscall FUN_005a7e20(void *this,byte param_1)

{
  FUN_0066d080((int *)((int)this + 0x48));
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

