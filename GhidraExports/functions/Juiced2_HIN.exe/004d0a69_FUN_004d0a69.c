// FUN_004d0a69 at 004d0a69

undefined4 * __thiscall FUN_004d0a69(void *this,byte param_1)

{
  *(undefined ***)this = CAvatarFaceUICallback::vftable;
  *(undefined4 *)((int)this + 0xc) = CAvatarFaceUICallback::vftable;
  FUN_004d0e15((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

