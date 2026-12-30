// FUN_00697600 at 00697600

undefined4 * __thiscall FUN_00697600(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x20) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x20));
  }
  *(undefined ***)this = ASCIIBUFFER::vftable;
  if (*(void **)((int)this + 8) != (void *)0x0) {
    if (*(int *)((int)this + 0x18) == 0) {
      _free(*(void **)((int)this + 8));
    }
    *(undefined4 *)((int)this + 8) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

