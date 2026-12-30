// FUN_00682a00 at 00682a00

undefined4 * __thiscall FUN_00682a00(void *this,byte param_1)

{
  FUN_006928b0((int *)((int)this + 8));
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

