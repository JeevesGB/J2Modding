// FUN_004d0c5e at 004d0c5e

undefined4 * __thiscall FUN_004d0c5e(void *this,byte param_1)

{
  *(undefined ***)this = CAvatarGenderUICallback::vftable;
  *(undefined4 *)((int)this + 0xc) = CAvatarGenderUICallback::vftable;
  FUN_004d0e15((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

