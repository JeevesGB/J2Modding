// FUN_0047fbe8 at 0047fbe8

undefined4 * __thiscall FUN_0047fbe8(void *this,byte param_1)

{
  FUN_00499328();
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

