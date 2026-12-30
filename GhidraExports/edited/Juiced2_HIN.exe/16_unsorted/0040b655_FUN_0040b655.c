// FUN_0040b655 at 0040b655

undefined4 * __thiscall FUN_0040b655(void *this,byte param_1)

{
  *(undefined ***)this = CMCSpeech::vftable;
  if (*(int *)((int)this + 0x9c) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x9c));
  }
  FUN_00403822(this);
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

