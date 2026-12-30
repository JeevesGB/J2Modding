// FUN_00402de0 at 00402de0

undefined4 * __thiscall FUN_00402de0(void *this,byte param_1)

{
  *(undefined ***)this = CGameProfileMgr::vftable;
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x24));
  }
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_0056e3b0(*(int *)((int)this + 0x14));
  }
  *(undefined ***)this = IJETSaveMgr::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

