// FUN_0051d201 at 0051d201

undefined4 * __thiscall FUN_0051d201(void *this,byte param_1)

{
  *(undefined ***)this = CCMSSceneParse::vftable;
  FUN_0040c61c((int *)((int)this + 0xe8));
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

