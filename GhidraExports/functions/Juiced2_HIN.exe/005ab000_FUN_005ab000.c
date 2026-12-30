// FUN_005ab000 at 005ab000

undefined4 * __thiscall FUN_005ab000(void *this,byte param_1)

{
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

