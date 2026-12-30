// FUN_004d0be6 at 004d0be6

undefined4 * __thiscall FUN_004d0be6(void *this,byte param_1)

{
  *(undefined ***)this = AvatarEthnicTypeParser::vftable;
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x14));
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  if (*(int *)((int)this + 4) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 4));
  }
  *(undefined ***)this = IJETParseCallback::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

