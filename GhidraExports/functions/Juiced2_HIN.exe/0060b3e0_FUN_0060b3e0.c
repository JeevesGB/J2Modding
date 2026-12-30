// FUN_0060b3e0 at 0060b3e0

undefined4 * __thiscall FUN_0060b3e0(void *this,byte param_1)

{
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

