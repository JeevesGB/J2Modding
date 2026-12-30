// FUN_00673390 at 00673390

undefined4 * __thiscall FUN_00673390(void *this,byte param_1)

{
  if (*(int *)((int)this + -8) != 0) {
    FUN_0056f130();
    *(undefined4 *)((int)this + -8) = 0;
  }
  FUN_005a2450((int)this + -4);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x44);
  }
  return (undefined4 *)((int)this + -0x44);
}

