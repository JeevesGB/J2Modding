// FUN_00418566 at 00418566

undefined4 * __thiscall FUN_00418566(void *this,byte param_1)

{
  FUN_004332d7();
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

