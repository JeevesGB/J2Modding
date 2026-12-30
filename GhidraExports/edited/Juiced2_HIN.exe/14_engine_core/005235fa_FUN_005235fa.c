// FUN_005235fa at 005235fa

undefined4 * __thiscall FUN_005235fa(void *this,byte param_1)

{
  FUN_00523635();
  FUN_00579c90((int)this + 0x18);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x1b0);
  }
  return (undefined4 *)((int)this + -0x1b0);
}

