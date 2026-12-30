// FUN_00528181 at 00528181

undefined4 * __thiscall FUN_00528181(void *this,byte param_1)

{
  FUN_0043388b();
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

