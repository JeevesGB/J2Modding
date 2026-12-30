// FUN_005b5690 at 005b5690

undefined4 * __thiscall FUN_005b5690(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::worldPolicies::modelContainer::ISimple::ThreadCmd_removeAllModels::vftable;
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0056f130();
    *(undefined4 *)((int)this + 0x10) = 0;
  }
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

