// FUN_004193ca at 004193ca

undefined4 * __thiscall FUN_004193ca(void *this,byte param_1)

{
  *(undefined ***)this = CIntroCamParse::vftable;
  FUN_004190ae();
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

