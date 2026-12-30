// FUN_004468aa at 004468aa

undefined4 * __thiscall FUN_004468aa(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

