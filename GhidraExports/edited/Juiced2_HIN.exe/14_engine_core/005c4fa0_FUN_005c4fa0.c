// FUN_005c4fa0 at 005c4fa0

int * __thiscall FUN_005c4fa0(void *this,byte param_1)

{
  FUN_005c4fe0(this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x994);
  }
  return (int *)((int)this + -0x994);
}

