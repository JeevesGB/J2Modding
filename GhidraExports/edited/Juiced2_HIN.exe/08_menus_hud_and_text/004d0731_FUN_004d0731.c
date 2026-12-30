// FUN_004d0731 at 004d0731

undefined4 * __thiscall FUN_004d0731(void *this,byte param_1)

{
  *(undefined ***)this = CAvaClothTopColourMenuUICallback::vftable;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x10));
  }
  *(undefined ***)this = jetUICallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

