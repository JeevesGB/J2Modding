// FUN_006345d0 at 006345d0

undefined4 * __thiscall FUN_006345d0(void *this,byte param_1)

{
  FUN_00634610();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x218);
  }
  return (undefined4 *)((int)this + -0x218);
}

