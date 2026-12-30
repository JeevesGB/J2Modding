// FUN_0062e200 at 0062e200

undefined4 * __thiscall FUN_0062e200(void *this,byte param_1)

{
  *(undefined ***)this = CEffectsLoader::vftable;
  if (*(int *)((int)this + 0xc) != 0) {
    InterlockedDecrement((LONG *)(*(int *)((int)this + 0xc) + 4));
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

