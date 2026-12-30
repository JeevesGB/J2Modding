// FUN_0052e570 at 0052e570

void __fastcall FUN_0052e570(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;
  bool bVar8;
  int *piStack_4;
  
  piVar6 = (int *)param_1[0x4f];
  *param_1 = (int)CJETSndMgr3d::vftable;
  piStack_4 = param_1;
  if (piVar6 != (int *)param_1[0x50]) {
    do {
      piVar2 = (int *)*piVar6;
      if (piVar2 != (int *)0x0) {
        iVar3 = *piVar2;
        if (iVar3 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        FUN_0056e3b0((int)piVar2);
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != (int *)param_1[0x50]);
  }
  piVar6 = (int *)param_1[0xb];
  if ((piVar6 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar6 + 1), (uVar4 & 0x3fff) == 0)) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar6 = (int *)param_1[9];
  if ((piVar6 != (int *)0x0) && (uVar4 = InterlockedDecrement(piVar6 + 1), (uVar4 & 0x3fff) == 0)) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    FUN_0056f130();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 0x24))();
    piVar6 = (int *)param_1[10];
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar6 = (int *)param_1[0xd];
  if (piVar6 != (int *)0x0) {
    FUN_0052f780(piVar6);
    FUN_0056e3b0((int)piVar6);
  }
  DAT_007a0ae0 = 0;
  iVar3 = param_1[0x4f];
  if (iVar3 != 0) {
    bVar7 = DAT_007a0b9c != 0;
    if (bVar7) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar3 == 0) {
      if (bVar7) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar8 = DAT_007a0b9c != 0;
      if (bVar8) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&piStack_4,iVar3);
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar3);
      FUN_00574ba0();
      if (bVar7) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  iVar3 = param_1[0xc];
  if (iVar3 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0xc] = 0;
  }
  iVar3 = param_1[8];
  if (iVar3 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
    uVar4 = InterlockedDecrement(piVar6 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[8] = 0;
  }
  *param_1 = (int)jet::public_interface::IInterface::vftable;
  return;
}

