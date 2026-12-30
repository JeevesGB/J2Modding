// FUN_00501e48 at 00501e48

undefined4 * __thiscall FUN_00501e48(void *this,byte param_1)

{
  FUN_004f1880((int)this + 0x10);
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

