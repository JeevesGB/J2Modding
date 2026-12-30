// FUN_004d0601 at 004d0601

undefined4 * __thiscall FUN_004d0601(void *this,byte param_1)

{
  *(undefined ***)this = CAvatarClothMenuUICallback::vftable;
  *(undefined4 *)((int)this + 0xc) = CAvatarClothMenuUICallback::vftable;
  FUN_004d0e15((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

