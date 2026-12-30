// FUN_004cc9c3 at 004cc9c3

undefined4 * __thiscall FUN_004cc9c3(void *this,byte param_1)

{
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

