// FUN_0056cf90 at 0056cf90

undefined4 * __thiscall FUN_0056cf90(void *this,byte param_1)

{
  FUN_0059f710();
  FUN_005ccc40((int *)((int)this + 0x10));
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

