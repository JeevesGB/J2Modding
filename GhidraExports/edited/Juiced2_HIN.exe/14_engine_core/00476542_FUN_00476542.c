// FUN_00476542 at 00476542

undefined4 * __thiscall FUN_00476542(void *this,byte param_1)

{
  FUN_0040c332((int *)((int)this + 0x14));
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

