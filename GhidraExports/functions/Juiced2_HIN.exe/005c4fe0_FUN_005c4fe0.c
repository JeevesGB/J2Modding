// FUN_005c4fe0 at 005c4fe0

void __fastcall FUN_005c4fe0(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  LONG LVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  int *piStack_4;
  
  param_1[-0x265] = (int)IJETWorld::vftable;
  *(undefined ***)(*(int *)(param_1[-0x264] + 4) + -0x990 + (int)param_1) = IJETWorld::vftable;
  iVar9 = param_1[-0x260];
  uVar8 = 0;
  piStack_4 = param_1;
  if (iVar9 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[-0x260] = 0;
  }
  piVar2 = (int *)param_1[-0x261];
  if (piVar2 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar2 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[-0x261] = 0;
  }
  if (param_1[-599] - param_1[-600] >> 2 != 0) {
    do {
      piVar2 = *(int **)(param_1[-600] + uVar8 * 4);
      puVar1 = (uint *)(piVar2 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar3 = *(code **)(*piVar2 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar5 >> 0x1f) & 1);
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(param_1[-599] - param_1[-600] >> 2));
  }
  (**(code **)(*DAT_007d472c + 0x7c))();
  iVar9 = param_1[-0x85] - param_1[-0x86] >> 0x1f;
  piStack_4 = (int *)0x0;
  if ((param_1[-0x85] - param_1[-0x86]) / 0x24 + iVar9 != iVar9) {
    iVar9 = 0;
    do {
      iVar4 = *(int *)(param_1[-0x86] + 0x20 + iVar9);
      piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      puVar1 = (uint *)(piVar2 + 1);
      uVar8 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar8 = *puVar1;
          pcVar3 = *(code **)(*piVar2 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar3)(~(uVar8 >> 0x1f) & 1);
        }
      }
      piStack_4 = (int *)((int)piStack_4 + 1);
      iVar9 = iVar9 + 0x24;
    } while (piStack_4 < (int *)((param_1[-0x85] - param_1[-0x86]) / 0x24));
  }
  if ((undefined4 *)param_1[-0x250] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[-0x250])(1);
    param_1[-0x250] = 0;
  }
  iVar9 = param_1[-0x262];
  if (iVar9 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    puVar1 = (uint *)(piVar2 + 1);
    uVar8 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar8 = *puVar1;
        pcVar3 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar8 >> 0x1f) & 1);
      }
    }
    param_1[-0x262] = 0;
  }
  iVar9 = param_1[-1];
  if (iVar9 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    puVar1 = (uint *)(piVar2 + 1);
    uVar8 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar8 = *puVar1;
        pcVar3 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar8 >> 0x1f) & 1);
      }
    }
    param_1[-1] = 0;
  }
  iVar9 = param_1[-0x86];
  if (iVar9 != 0) {
    bVar10 = DAT_007a0b9c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar9 != 0) {
      bVar11 = DAT_007a0b9c != 0;
      if (bVar11) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar7 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar7,(int *)&piStack_4,iVar9);
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar9);
      FUN_00574ba0();
    }
    if (bVar10) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar9 = param_1[-0x87];
  if (iVar9 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
    puVar1 = (uint *)(piVar2 + 1);
    uVar8 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar8 = *puVar1;
        pcVar3 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar8 >> 0x1f) & 1);
      }
    }
    param_1[-0x87] = 0;
  }
  iVar9 = param_1[-0x248];
  if (iVar9 != 0) {
    if (*(uint **)(iVar9 + 0x68) != (uint *)0x0) {
      FUN_0066f0e0(*(uint **)(iVar9 + 0x68));
    }
    if (*(int *)(iVar9 + 0x6c) != 0) {
      FUN_0056e3b0(*(int *)(iVar9 + 0x6c));
    }
    FUN_005cebf0((int *)(iVar9 + 0x44));
    FUN_005cebf0((int *)(iVar9 + 0x20));
    FUN_0056e3b0(iVar9);
  }
  piVar2 = (int *)param_1[-0x24b];
  if (piVar2 != (int *)0x0) {
    puVar1 = (uint *)(piVar2 + 1);
    uVar8 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar8 = *puVar1;
        pcVar3 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar8 >> 0x1f) & 1);
      }
    }
    param_1[-0x24b] = 0;
  }
  FUN_005ccab0(param_1 + -0x254);
  iVar9 = param_1[-600];
  if (iVar9 != 0) {
    bVar10 = DAT_007a0b9c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar9 != 0) {
      bVar11 = DAT_007a0b9c != 0;
      if (bVar11) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar7 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar7,(int *)&piStack_4,iVar9);
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piStack_4 + 0x30))(iVar9);
      FUN_00574ba0();
    }
    if (bVar10) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  piVar2 = (int *)param_1[-0x259];
  if (piVar2 != (int *)0x0) {
    puVar1 = (uint *)(piVar2 + 1);
    uVar8 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar8 = *puVar1;
        pcVar3 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar8 >> 0x1f) & 1);
      }
    }
    param_1[-0x259] = 0;
  }
  piVar2 = (int *)param_1[-0x25f];
  if (piVar2 != (int *)0x0) {
    puVar1 = (uint *)(piVar2 + 1);
    uVar8 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar8 = *puVar1;
        pcVar3 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar3)(~(uVar8 >> 0x1f) & 1);
      }
    }
    param_1[-0x25f] = 0;
  }
  if (param_1[-0x263] != 0) {
    InterlockedDecrement((LONG *)(param_1[-0x263] + 4));
    param_1[-0x263] = 0;
  }
  return;
}

