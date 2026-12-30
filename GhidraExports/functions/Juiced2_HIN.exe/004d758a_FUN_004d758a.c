// FUN_004d758a at 004d758a

undefined4 * __thiscall FUN_004d758a(void *this,byte param_1)

{
  FUN_004d75b6((int)this);
  *(undefined ***)this = CAvatarWindowWrapperUIBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this + -0x20);
  }
  return (undefined4 *)((int)this + -0x20);
}

