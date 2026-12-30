// FUN_005ef1a0 at 005ef1a0

undefined4 * __thiscall FUN_005ef1a0(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_0056f130();
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

