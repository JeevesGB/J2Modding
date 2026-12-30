// FUN_00534090 at 00534090

undefined4 * __thiscall FUN_00534090(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

