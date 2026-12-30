// FUN_004d0411 at 004d0411

undefined4 * __thiscall FUN_004d0411(void *this,byte param_1)

{
  FUN_004d03ab((int)this);
  *(undefined ***)this = CAvatarWindowWrapperUIBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0xc);
  }
  return (undefined4 *)((int)this + -0xc);
}

