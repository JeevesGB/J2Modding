// FUN_005f1290 at 005f1290

void FUN_005f1290(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  int iVar4;
  
  FUN_0056ef40();
  *unaff_ESI = jet::public_interface::IGameViewMgr::ThreadCmd_addWindow::vftable;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = 0;
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == unaff_ESI[5]) goto LAB_005f12e7;
  if (iVar4 == 0) {
LAB_005f12d6:
    iVar4 = 0;
  }
  else {
    iVar2 = FUN_0056f040(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    if (iVar2 == 0) goto LAB_005f12d6;
  }
  iVar2 = unaff_ESI[5];
  unaff_ESI[5] = iVar4;
  if (iVar2 != 0) {
    FUN_0056cd30();
  }
LAB_005f12e7:
  iVar4 = *param_1;
  if (iVar4 != unaff_ESI[6]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 0x34) + 4) + 0x38 + iVar4));
    }
    iVar4 = unaff_ESI[6];
    unaff_ESI[6] = *param_1;
    if (iVar4 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 0x34) + 4) + 0x34 + iVar4);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

