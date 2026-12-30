// FUN_00503f17 at 00503f17

undefined4 * __thiscall FUN_00503f17(void *this,byte param_1)

{
  FUN_0042a282((int)this + 0xcc);
  FUN_0045eb75();
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

