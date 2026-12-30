// FUN_004a1363 at 004a1363

undefined4 * __thiscall FUN_004a1363(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x1c));
  }
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

