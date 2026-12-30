// FUN_005b5050 at 005b5050

void FUN_005b5050(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::worldPolicies::modelContainer::ISimple::ThreadCmd_removeModel::vftable;
  if (unaff_ESI[6] != 0) {
    FUN_0056f130();
    unaff_ESI[6] = 0;
  }
  if (unaff_ESI[5] != 0) {
    FUN_0056f130();
    unaff_ESI[5] = 0;
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

