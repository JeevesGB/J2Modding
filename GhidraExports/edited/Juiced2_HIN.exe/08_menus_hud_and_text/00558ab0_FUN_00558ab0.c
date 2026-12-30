// FUN_00558ab0 at 00558ab0

void FUN_00558ab0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = uiMenuGadget::ThreadCmd_updateGadgetIcon::vftable;
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[5] = 0;
  }
  FUN_0059f710();
  *param_1 = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

