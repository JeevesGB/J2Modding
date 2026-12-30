// FUN_005c9380 at 005c9380

undefined4 * __thiscall FUN_005c9380(void *this,byte param_1)

{
  FUN_005c93c0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x9b4);
  }
  return (undefined4 *)((int)this + -0x9b4);
}

