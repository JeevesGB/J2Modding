// FUN_004226d4 at 004226d4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_004226d4(void *this,byte param_1)

{
  _DAT_007a0914 = 0;
  *(undefined ***)this = CReplayMgr_Buffer::vftable;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x1c);
  FUN_00420849();
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

