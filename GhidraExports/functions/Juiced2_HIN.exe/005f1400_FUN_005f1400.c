// FUN_005f1400 at 005f1400

void FUN_005f1400(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[6];
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0x34) + 4) + 0x34 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[6] = 0;
  }
  FUN_005f22f0();
  *param_1 = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

