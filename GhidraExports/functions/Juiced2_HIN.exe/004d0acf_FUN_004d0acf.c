// FUN_004d0acf at 004d0acf

undefined4 * __thiscall FUN_004d0acf(void *this,byte param_1)

{
  *(undefined ***)this = CAvatarMouthUICallback::vftable;
  *(undefined4 *)((int)this + 0xc) = CAvatarMouthUICallback::vftable;
  FUN_004d0e15((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

