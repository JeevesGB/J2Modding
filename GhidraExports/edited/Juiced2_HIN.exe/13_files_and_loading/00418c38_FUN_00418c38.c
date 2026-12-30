// FUN_00418c38 at 00418c38

undefined4 * __thiscall FUN_00418c38(void *this,byte param_1)

{
  *(undefined ***)this = CRouteLoader::vftable;
  FUN_0042a70b();
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

