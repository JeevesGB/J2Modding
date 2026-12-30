// FUN_0050659e at 0050659e

undefined4 * __thiscall FUN_0050659e(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x58) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x58) = 0;
  }
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

