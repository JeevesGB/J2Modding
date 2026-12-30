// FUN_004c040e at 004c040e

undefined4 * __thiscall FUN_004c040e(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  FUN_0040c61c((int *)((int)this + 0x10));
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

