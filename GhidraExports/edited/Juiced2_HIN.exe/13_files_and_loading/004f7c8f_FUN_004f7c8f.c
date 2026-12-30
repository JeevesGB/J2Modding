// FUN_004f7c8f at 004f7c8f

undefined4 * __thiscall FUN_004f7c8f(void *this,byte param_1)

{
  *(undefined ***)this = CEventInfoParse::vftable;
  if (*(int *)((int)this + 0x60) != 0) {
    FUN_004a105e();
    *(undefined4 *)((int)this + 0x60) = 0;
  }
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

