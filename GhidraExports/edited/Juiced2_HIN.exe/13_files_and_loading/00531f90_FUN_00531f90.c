// FUN_00531f90 at 00531f90

undefined4 * __thiscall FUN_00531f90(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x38) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x38));
  }
  if (*(int *)((int)this + 0x28) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x28));
  }
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x18));
  }
  if (*(int *)((int)this + 8) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 8));
  }
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

