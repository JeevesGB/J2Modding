// FUN_0060ea70 at 0060ea70

undefined4 * __thiscall FUN_0060ea70(void *this,byte param_1)

{
  if (*(int *)((int)this + 8) != 0) {
    FUN_00610bc0(*(int *)((int)this + 8));
    *(undefined4 *)((int)this + 8) = 0;
  }
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

