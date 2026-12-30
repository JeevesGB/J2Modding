// FUN_00594180 at 00594180

int * __thiscall FUN_00594180(void *this,byte param_1)

{
  FUN_00596370(this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x3c);
  }
  return (int *)((int)this + -0x3c);
}

