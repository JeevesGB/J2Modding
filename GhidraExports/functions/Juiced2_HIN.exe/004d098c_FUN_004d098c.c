// FUN_004d098c at 004d098c

undefined4 * __thiscall FUN_004d098c(void *this,byte param_1)

{
  *(undefined ***)this = CAvatarCeleAnimUICallback::vftable;
  *(undefined4 *)((int)this + 0xc) = CAvatarCeleAnimUICallback::vftable;
  FUN_004d0e15((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

