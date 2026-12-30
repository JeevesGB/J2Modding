// FUN_005bc500 at 005bc500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_005bc500(void *this,byte param_1)

{
  _DAT_007a0cc4 = _DAT_007a0cc4 + -1;
  *(undefined ***)this = jet::internal::SceneCommand::Command::vftable;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0056f130();
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

