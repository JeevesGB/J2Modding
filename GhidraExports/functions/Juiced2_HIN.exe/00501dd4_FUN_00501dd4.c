// FUN_00501dd4 at 00501dd4

undefined4 * __thiscall FUN_00501dd4(void *this,byte param_1)

{
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

