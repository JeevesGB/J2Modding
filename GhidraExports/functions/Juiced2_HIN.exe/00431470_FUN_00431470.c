// FUN_00431470 at 00431470

undefined4 * __thiscall FUN_00431470(void *this,byte param_1)

{
  *(undefined ***)this = CReflectionPlane::ThreadCmd_enable::vftable;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

