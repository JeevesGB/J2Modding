// FUN_005cf400 at 005cf400

undefined4 * __thiscall FUN_005cf400(void *this,byte param_1)

{
  *(undefined ***)this =
       jet::worldPolicies::modelContainer::
       ILodded<class_jet::smartPtr<class_jet::worldPolicies::modelContainer::ISimple,struct_jet::worldPolicies::modelContainer::SimpleBase,struct_jet::internal::InterfaceReferencer<class_jet::worldPolicies::modelContainer::ISimple,class_jet::worldPolicies::modelContainer::ISimple>_>_>
       ::ThreadCmd_removeModelLod::vftable;
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_0056f130();
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  *(undefined ***)this = jet::internal::ThreadCmdBase::ICommand::vftable;
  if ((param_1 & 1) != 0) {
    FUN_0056e3b0((int)this);
  }
  return this;
}

