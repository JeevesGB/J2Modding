// FUN_005b54c0 at 005b54c0

void FUN_005b54c0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jet::worldPolicies::modelContainer::ISimple::ThreadCmd_removeOrientable::vftable;
  if (unaff_ESI[6] != 0) {
    FUN_0056f130();
    unaff_ESI[6] = 0;
  }
  iVar2 = unaff_ESI[5];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[5] = 0;
  }
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

