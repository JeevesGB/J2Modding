// FUN_00543eb0 at 00543eb0

void __fastcall FUN_00543eb0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  int *apiStack_c [2];
  
  *(undefined ***)(param_1 + -0x268) = ui3DGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x264) + 4) + -0x264 + param_1) =
       ui3DGadget::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x264) + 4);
  *(int *)(iVar1 + -0x268 + param_1) = iVar1 + -0x264;
  piVar5 = *(int **)(param_1 + -0xa0);
  if (piVar5 != *(int **)(param_1 + -0x9c)) {
    do {
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x80);
        if (iVar2 != 0) {
          piVar7 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          uVar3 = InterlockedDecrement(piVar7 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar7 + 0xc))();
            }
            FUN_0056f130();
          }
          *(undefined4 *)(iVar1 + 0x80) = 0;
        }
        FUN_0056e3b0(iVar1);
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_1 + -0x9c));
  }
  pcVar6 = InterlockedDecrement_exref;
  *(undefined4 *)(param_1 + -0x9c) = *(undefined4 *)(param_1 + -0xa0);
  iVar1 = *(int *)(param_1 + -0x110);
  if (iVar1 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x110) = 0;
  }
  iVar1 = *(int *)(param_1 + -0x11c);
  if (iVar1 != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x11c) = 0;
  }
  iVar1 = *(int *)(param_1 + -0xf0);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + -0xf0) = 0;
    piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = *(int *)(param_1 + -0xe8);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + -0xe8) = 0;
    piVar5 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = *(int *)(param_1 + -0x118);
  piVar5 = (int *)(param_1 + -0x118);
  if (iVar1 != 0) {
    *piVar5 = 0;
    piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar1 = *(int *)(param_1 + -0xa0);
  if (iVar1 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar1 == 0) {
      pcVar6 = InterlockedDecrement_exref;
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
        pcVar6 = InterlockedDecrement_exref;
      }
    }
    else {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar4 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar4,(int *)apiStack_c,iVar1);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar1);
      FUN_00574ba0();
      pcVar6 = InterlockedDecrement_exref;
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
        pcVar6 = InterlockedDecrement_exref;
      }
    }
  }
  iVar1 = *(int *)(param_1 + -0xe8);
  if (iVar1 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = (*pcVar6)(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xe8) = 0;
  }
  iVar1 = *(int *)(param_1 + -0xf0);
  if (iVar1 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = (*pcVar6)(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xf0) = 0;
  }
  piVar7 = *(int **)(param_1 + -0x10c);
  if (piVar7 != (int *)0x0) {
    piVar7 = (int *)(*(int *)(*piVar7 + 4) + (int)piVar7);
    uVar3 = (*pcVar6)(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10c) = 0;
  }
  iVar1 = *(int *)(param_1 + -0x114);
  if (iVar1 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = (*pcVar6)(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x114) = 0;
  }
  iVar1 = *piVar5;
  if (iVar1 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
    uVar3 = (*pcVar6)(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *piVar5 = 0;
  }
  FUN_005464c0((int)piVar5);
  return;
}

