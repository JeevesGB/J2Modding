// FUN_005b5750 at 005b5750

undefined4 * __thiscall FUN_005b5750(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::worldPolicies::modelContainer::ISimple::ThreadCmd_removeAllOrientables::vftable;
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

