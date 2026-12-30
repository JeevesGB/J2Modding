// FUN_004d0c2b at 004d0c2b

undefined4 * __thiscall FUN_004d0c2b(void *this,byte param_1)

{
  *(undefined ***)this = CAvatarMainUICallback::vftable;
  *(undefined4 *)((int)this + 0xc) = CAvatarMainUICallback::vftable;
  FUN_004d0e15((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

