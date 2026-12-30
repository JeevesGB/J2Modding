// FUN_0042d6d8 at 0042d6d8

undefined4 * __thiscall FUN_0042d6d8(void *this,byte param_1)

{
  FUN_0042d70f();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xb4);
  }
  return (undefined4 *)((int)this + -0xb4);
}

