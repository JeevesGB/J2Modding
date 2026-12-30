// FUN_00491487 at 00491487

undefined4 * __thiscall FUN_00491487(void *this,byte param_1)

{
  if (*(int *)((int)this + -0x10) != 0) {
    FUN_0056e3b0(*(int *)((int)this + -0x10));
  }
  if (*(int *)((int)this + -0x20) != 0) {
    FUN_0056e3b0(*(int *)((int)this + -0x20));
  }
  FUN_00418a0d();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x160);
  }
  return (undefined4 *)((int)this + -0x160);
}

