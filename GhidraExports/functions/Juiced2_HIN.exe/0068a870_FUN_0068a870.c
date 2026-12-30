// FUN_0068a870 at 0068a870

void FUN_0068a870(int param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  int *local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  
  *(undefined4 *)(param_1 + -0x904) = jetSkinnedInstance::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x900) + 4) + -0x900 + param_1) =
       jetSkinnedInstance::vftable;
  iVar8 = *(int *)(*(int *)(param_1 + -0x900) + 4);
  *(int *)(iVar8 + -0x904 + param_1) = iVar8 + -0x900;
  FUN_00689b00(param_1 + -0x904,(undefined4 *)0x0);
  if (*(int *)(param_1 + -0x7d4) != 0) {
    local_c = 0;
    FUN_005a0250();
  }
  iVar8 = *(int *)(param_1 + -0x7d4);
  if (iVar8 != 0) {
    *(undefined4 *)(param_1 + -0x7d4) = 0;
    piVar7 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  FUN_0067f6f0((int *)&local_14);
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  FUN_0067f6f0((int *)&local_14);
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  iVar8 = 4;
  do {
    FUN_0067f6f0((int *)&local_14);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  piVar7 = *(int **)(param_1 + -0x3a8);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(param_1 + -0x3a8) = 0;
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + -0x3a0) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x3a0));
    *(undefined4 *)(param_1 + -0x3a0) = 0;
  }
  if (*(int *)(param_1 + -0x39c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x39c));
    *(undefined4 *)(param_1 + -0x39c) = 0;
  }
  if (*(int *)(param_1 + -0x338) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x338));
    *(undefined4 *)(param_1 + -0x338) = 0;
  }
  piVar7 = DAT_007a1020;
  bVar9 = DAT_007a1020 != (int *)0x0;
  *(undefined4 *)(param_1 + -0x334) = 0;
  if (bVar9) {
    uVar3 = InterlockedIncrement(piVar7 + 1);
    piVar7 = DAT_007a1020;
    uVar4 = InterlockedDecrement(DAT_007a1020 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar7 = DAT_007a1020;
    uVar4 = InterlockedDecrement(DAT_007a1020 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    if ((uVar3 & 0x3fff) == 2) {
      DAT_007a1020 = (int *)0x0;
    }
  }
  iVar8 = *(int *)(param_1 + -0x10);
  if (iVar8 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  iVar8 = *(int *)(param_1 + -0x6c);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    local_c = (uint)bVar9;
    if (iVar8 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_14,iVar8);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (local_c != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar8 = *(int *)(param_1 + -0x7c);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    local_c = (uint)bVar9;
    if (iVar8 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_14,iVar8);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (local_c != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar8 = *(int *)(param_1 + -0x9c);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    local_c = (uint)bVar9;
    if (iVar8 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_14,iVar8);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (local_c != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar8 = *(int *)(param_1 + -0xac);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    local_c = (uint)bVar9;
    if (iVar8 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_14,iVar8);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (local_c != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar8 = *(int *)(param_1 + -0xcc);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar8 != 0) {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_14,iVar8);
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar8 = *(int *)(param_1 + -0xdc);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar8 != 0) {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_14,iVar8);
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_14 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  local_14 = (int *)0x3;
  piVar7 = (int *)(param_1 + -0xbc);
  do {
    iVar8 = piVar7[-0xe];
    local_10 = piVar7 + -0x10;
    if (iVar8 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar8 != 0) {
        bVar10 = DAT_007a0b9c != 0;
        if (bVar10) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar6 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar6,(int *)&local_18,iVar8);
        if (bVar10) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*local_18 + 0x30))(iVar8);
        local_18 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    piVar7 = local_10;
    piVar1 = (int *)*local_10;
    if (piVar1 != (int *)0x0) {
      lpAddend = (uint *)(piVar1 + 1);
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar3 >> 0x1f) & 1);
        }
      }
      *piVar7 = 0;
    }
    local_14 = (int *)((int)local_14 + -1);
  } while (-1 < (int)local_14);
  iVar8 = *(int *)(param_1 + -500);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar8 != 0) {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_10,iVar8);
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_10 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  piVar7 = *(int **)(param_1 + -0x1fc);
  if (piVar7 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1fc) = 0;
  }
  iVar8 = *(int *)(param_1 + -0x234);
  if (iVar8 != 0) {
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar8 != 0) {
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar6 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar6,(int *)&local_10,iVar8);
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_10 + 0x30))(iVar8);
      FUN_00574ba0();
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  piVar7 = *(int **)(param_1 + -0x23c);
  if (piVar7 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x23c) = 0;
  }
  piVar7 = *(int **)(param_1 + -0x264);
  if (piVar7 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x264) = 0;
  }
  piVar7 = *(int **)(param_1 + -0x278);
  if (piVar7 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x278) = 0;
  }
  piVar7 = *(int **)(param_1 + -0x27c);
  if (piVar7 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x27c) = 0;
  }
  FUN_006920e0();
  piVar7 = *(int **)(param_1 + -0x3a8);
  if (piVar7 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x3a8) = 0;
  }
  piVar7 = *(int **)(param_1 + -0x5f4);
  if (piVar7 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x5f4) = 0;
  }
  FUN_0068a7d0(param_1 + -0x7cc);
  iVar8 = *(int *)(param_1 + -0x7d4);
  if (iVar8 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x7d4) = 0;
  }
  iVar8 = *(int *)(param_1 + -0x7dc);
  if (iVar8 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar8 + 8) + 4) + 8 + iVar8);
    uVar3 = InterlockedDecrement(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x7dc) = 0;
  }
  FUN_005b62c0(param_1 + -0x7d8);
  return;
}

