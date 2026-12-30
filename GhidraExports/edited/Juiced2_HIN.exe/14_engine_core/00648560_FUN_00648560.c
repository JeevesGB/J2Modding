// FUN_00648560 at 00648560

undefined4 * __thiscall FUN_00648560(void *this,byte param_1)

{
  *(undefined ***)this = jet::internal::CStream_JFS::vftable;
  FUN_0059f710();
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

