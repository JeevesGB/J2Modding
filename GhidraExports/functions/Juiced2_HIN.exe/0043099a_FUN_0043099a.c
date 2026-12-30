// FUN_0043099a at 0043099a

undefined4 * __thiscall FUN_0043099a(void *this,byte param_1)

{
  FUN_00430c31((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x98);
  }
  return (undefined4 *)((int)this + -0x98);
}

