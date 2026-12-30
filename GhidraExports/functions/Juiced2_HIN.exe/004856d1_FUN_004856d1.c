// FUN_004856d1 at 004856d1

undefined4 * __thiscall FUN_004856d1(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x28) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x28));
  }
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x18));
  }
  FUN_004990fe();
  FUN_00499328();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

