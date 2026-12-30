// FUN_0052b5c0 at 0052b5c0

undefined4 * __thiscall FUN_0052b5c0(void *this,byte param_1)

{
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0xc));
  }
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

