// FUN_00603120 at 00603120

undefined4 * __thiscall FUN_00603120(void *this,byte param_1)

{
  *(undefined ***)this = carComponentVisibilityDatabase::vftable;
  FUN_00603770();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

