// FUN_0054bdd0 at 0054bdd0

void FUN_0054bdd0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0059f710();
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 8) + 4) + 8 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[4] = 0;
  }
  *param_1 = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

