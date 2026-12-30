// FUN_004d07b9 at 004d07b9

undefined4 * __thiscall FUN_004d07b9(void *this,byte param_1)

{
  *(undefined ***)this = CAvatarClothMenuHandUICallback::vftable;
  *(undefined4 *)((int)this + 0xc) = CAvatarClothMenuHandUICallback::vftable;
  FUN_004d0e15((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

