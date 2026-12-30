// FUN_0056d070 at 0056d070

void FUN_0056d070(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  
  iVar2 = unaff_ESI[9];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[9] = 0;
  }
  FUN_005ccc40(unaff_ESI + 4);
  *unaff_ESI = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

