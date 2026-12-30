// FUN_00640ab0 at 00640ab0

undefined4 * __thiscall FUN_00640ab0(void *this,byte param_1)

{
  *(undefined ***)this = IAsyncIOCommand::vftable;
  InterlockedDecrement(&DAT_007a0f68);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

