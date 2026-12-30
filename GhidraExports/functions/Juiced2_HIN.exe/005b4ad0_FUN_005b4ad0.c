// FUN_005b4ad0 at 005b4ad0

int * __thiscall FUN_005b4ad0(void *this,byte param_1)

{
  FUN_005b4b00(this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x30);
  }
  return (int *)((int)this + -0x30);
}

