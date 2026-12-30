// FUN_00571130 at 00571130

undefined4 * __thiscall FUN_00571130(void *this,byte param_1)

{
  *(undefined ***)this = jet::public_interface::IAsyncTask::vftable;
  InterlockedDecrement(&DAT_007a0ba0);
  *(undefined ***)this = jet::public_interface::IInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

