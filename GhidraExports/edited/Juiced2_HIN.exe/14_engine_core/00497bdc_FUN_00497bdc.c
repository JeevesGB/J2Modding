// FUN_00497bdc at 00497bdc

undefined4 * __thiscall FUN_00497bdc(void *this,byte param_1)

{
  FUN_00497c0f((int)this);
  FUN_00579c90((int)this + 0x18);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x40);
  }
  return (undefined4 *)((int)this + -0x40);
}

