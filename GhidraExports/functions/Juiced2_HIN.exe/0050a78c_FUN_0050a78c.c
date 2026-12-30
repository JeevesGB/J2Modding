// FUN_0050a78c at 0050a78c

undefined4 * __thiscall FUN_0050a78c(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x2c) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x2c));
  }
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

