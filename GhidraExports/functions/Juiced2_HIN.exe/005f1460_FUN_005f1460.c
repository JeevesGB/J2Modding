// FUN_005f1460 at 005f1460

undefined4 * FUN_005f1460(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0056ef40();
  *param_1 = jet::public_interface::IGameViewMgr::ThreadCmd_removeWindow::vftable;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_005f2340();
  iVar2 = *param_2;
  if (iVar2 != param_1[6]) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 0x34) + 4) + 0x38 + iVar2));
    }
    iVar2 = param_1[6];
    param_1[6] = *param_2;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0x34) + 4) + 0x34 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return param_1;
}

