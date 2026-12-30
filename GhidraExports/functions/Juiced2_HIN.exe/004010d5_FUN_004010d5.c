// FUN_004010d5 at 004010d5

undefined4 * __thiscall FUN_004010d5(void *this,byte param_1)

{
  *(undefined ***)this = IJETSaveMgr::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

