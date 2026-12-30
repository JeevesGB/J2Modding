// FUN_005bdbb0 at 005bdbb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bdbb0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *unaff_ESI;
  
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  *unaff_ESI = jet::internal::SceneCommand::Command::vftable;
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = param_3;
  unaff_ESI[3] = 1;
  unaff_ESI[4] = param_1;
  if (param_1 != 0) {
    InterlockedExchangeAdd((LONG *)(param_1 + 4),0x4000);
  }
  _DAT_007a0cc4 = _DAT_007a0cc4 + 1;
  if (param_1 != 0) {
    FUN_0056f130();
  }
  *unaff_ESI = jet::internal::SceneCommand::CameraSelect::vftable;
  unaff_ESI[5] = 0;
  iVar4 = *(int *)(unaff_ESI[4] + 0x1c);
  iVar2 = unaff_ESI[1];
  if (iVar4 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4),0x4000);
  }
  param_2 = iVar2 + 8;
  param_3 = param_2;
  iVar2 = FUN_005cf450(&param_2);
  if (iVar2 == *(int *)(iVar4 + 0x94)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar2 + 0x14);
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
  }
  if (iVar4 != unaff_ESI[5]) {
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    iVar2 = unaff_ESI[5];
    unaff_ESI[5] = iVar4;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0056f130();
  if (unaff_ESI[5] == 0) {
    FUN_004320d2();
  }
  if (param_1 != 0) {
    FUN_0056f130();
  }
  if (param_4 != 0) {
    FUN_0056e3b0(param_4);
  }
  return;
}

