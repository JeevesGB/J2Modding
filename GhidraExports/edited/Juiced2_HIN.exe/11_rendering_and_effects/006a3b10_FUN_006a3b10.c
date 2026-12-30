// FUN_006a3b10 at 006a3b10

undefined4 * __thiscall FUN_006a3b10(void *this,byte param_1)

{
  if (*(int *)((int)this + 0x24) != 0) {
    (**(code **)(**(int **)((int)this + 0x24) + 4))(*(undefined4 *)((int)this + 0x20));
  }
  *(undefined ***)this = jet::internal::CVertexBufferBase::LockJob::vftable;
  FUN_0059f710();
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

