// FUN_006a4260 at 006a4260

undefined4 * __thiscall FUN_006a4260(void *this,byte param_1)

{
  FUN_006a45e0((int)this);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xa4);
  }
  return (undefined4 *)((int)this + -0xa4);
}

