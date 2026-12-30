// FUN_0054d520 at 0054d520

void FUN_0054d520(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  DWORD DVar3;
  int *piVar4;
  uint uVar5;
  LONG LVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int *local_1c;
  int *apiStack_c [2];
  
  *(undefined ***)(param_1 + -0x284) = jetUIManager::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x280) + 4) + -0x280 + param_1) =
       jetUIManager::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x280) + 8) + -0x280 + param_1) =
       jetUIManager::vftable;
  iVar9 = *(int *)(*(int *)(param_1 + -0x280) + 4);
  *(int *)(iVar9 + -0x284 + param_1) = iVar9 + -0x280;
  iVar9 = *(int *)(*(int *)(param_1 + -0x280) + 8);
  *(int *)(iVar9 + -0x284 + param_1) = iVar9 + -0x28c;
  DVar3 = GetCurrentThreadId();
  if (DVar3 != DAT_0079a334) {
    DVar3 = GetCurrentThreadId();
    piVar4 = FUN_005715a0();
    if (DVar3 != *(DWORD *)(*piVar4 + 0x38)) {
      puVar8 = (undefined4 *)(param_1 + -0x264);
      goto LAB_0054d5bf;
    }
  }
  puVar8 = (undefined4 *)(param_1 + -0x274);
LAB_0054d5bf:
  local_1c = (int *)*puVar8;
  iVar9 = 0;
  do {
    DVar3 = GetCurrentThreadId();
    if (DVar3 == DAT_0079a334) {
LAB_0054d5e7:
      iVar7 = param_1 + -0x274;
    }
    else {
      DVar3 = GetCurrentThreadId();
      piVar4 = FUN_005715a0();
      if (DVar3 == *(DWORD *)(*piVar4 + 0x38)) goto LAB_0054d5e7;
      iVar7 = param_1 + -0x264;
    }
    if (local_1c == *(int **)(iVar7 + 4)) break;
    iVar7 = *local_1c;
    iVar10 = iVar9;
    if (iVar7 != iVar9) {
      if (iVar7 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
      }
      iVar10 = *local_1c;
      if (iVar9 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
        uVar5 = InterlockedDecrement(piVar4 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (*(int *)(iVar10 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar10 + 0x164));
    }
    if (*(int *)(iVar10 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar10 + 0x160) + 0x10))(iVar10);
    }
    local_1c = local_1c + 1;
    iVar9 = iVar10;
  } while( true );
  DVar3 = GetCurrentThreadId();
  if (DVar3 != DAT_0079a334) {
    DVar3 = GetCurrentThreadId();
    piVar4 = FUN_005715a0();
    if (DVar3 != *(DWORD *)(*piVar4 + 0x38)) {
      puVar8 = (undefined4 *)(param_1 + -0x244);
      goto LAB_0054d6c2;
    }
  }
  puVar8 = (undefined4 *)(param_1 + -0x254);
LAB_0054d6c2:
  local_1c = (int *)*puVar8;
  do {
    DVar3 = GetCurrentThreadId();
    if (DVar3 == DAT_0079a334) {
LAB_0054d6ea:
      iVar7 = param_1 + -0x254;
    }
    else {
      DVar3 = GetCurrentThreadId();
      piVar4 = FUN_005715a0();
      if (DVar3 == *(DWORD *)(*piVar4 + 0x38)) goto LAB_0054d6ea;
      iVar7 = param_1 + -0x244;
    }
    if (local_1c == *(int **)(iVar7 + 4)) break;
    iVar7 = *local_1c;
    iVar10 = iVar9;
    if (iVar7 != iVar9) {
      if (iVar7 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
      }
      iVar10 = *local_1c;
      if (iVar9 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
        puVar1 = (uint *)(piVar4 + 1);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar2 = *(code **)(*piVar4 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar2)(~(uVar5 >> 0x1f) & 1);
          }
        }
      }
    }
    if (*(int *)(iVar10 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar10 + 0x164));
    }
    if (*(int *)(iVar10 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar10 + 0x160) + 0x10))(iVar10);
    }
    local_1c = local_1c + 1;
    iVar9 = iVar10;
  } while( true );
  DVar3 = GetCurrentThreadId();
  if (DVar3 != DAT_0079a334) {
    DVar3 = GetCurrentThreadId();
    piVar4 = FUN_005715a0();
    if (DVar3 != *(DWORD *)(*piVar4 + 0x38)) {
      puVar8 = (undefined4 *)(param_1 + -0x224);
      goto LAB_0054d7f6;
    }
  }
  puVar8 = (undefined4 *)(param_1 + -0x234);
LAB_0054d7f6:
  local_1c = (int *)*puVar8;
  do {
    DVar3 = GetCurrentThreadId();
    if (DVar3 == DAT_0079a334) {
LAB_0054d822:
      iVar7 = param_1 + -0x234;
    }
    else {
      DVar3 = GetCurrentThreadId();
      piVar4 = FUN_005715a0();
      if (DVar3 == *(DWORD *)(*piVar4 + 0x38)) goto LAB_0054d822;
      iVar7 = param_1 + -0x224;
    }
    if (local_1c == *(int **)(iVar7 + 4)) break;
    iVar7 = *local_1c;
    iVar10 = iVar9;
    if (iVar7 != iVar9) {
      if (iVar7 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
      }
      iVar10 = *local_1c;
      if (iVar9 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
        puVar1 = (uint *)(piVar4 + 1);
        uVar5 = InterlockedDecrement((LONG *)puVar1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
            uVar5 = *puVar1;
            pcVar2 = *(code **)(*piVar4 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar2)(~(uVar5 >> 0x1f) & 1);
          }
        }
      }
    }
    if (*(int *)(iVar10 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar10 + 0x164));
    }
    if (*(int *)(iVar10 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar10 + 0x160) + 0x10))(iVar10);
    }
    local_1c = local_1c + 1;
    iVar9 = iVar10;
  } while( true );
  FUN_0056c500((int *)(param_1 + -500));
  iVar7 = *(int *)(param_1 + -0x1cc);
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar7 + 0x164));
    }
    if (*(int *)(iVar7 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar7 + 0x160) + 0x10))(iVar7);
    }
    *(undefined4 *)(param_1 + -0x1cc) = 0;
  }
  iVar7 = *(int *)(param_1 + -0x1dc);
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar7 + 0x164));
    }
    if (*(int *)(iVar7 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar7 + 0x160) + 0x10))(iVar7);
    }
    *(undefined4 *)(param_1 + -0x1dc) = 0;
  }
  iVar7 = *(int *)(param_1 + -0x1d4);
  if (iVar7 != 0) {
    if (*(int *)(iVar7 + 0x164) != 0) {
      FUN_00561430(*(int *)(iVar7 + 0x164));
    }
    if (*(int *)(iVar7 + 0x160) != 0) {
      (**(code **)(**(int **)(iVar7 + 0x160) + 0x10))(iVar7);
    }
    *(undefined4 *)(param_1 + -0x1d4) = 0;
  }
  iVar7 = *(int *)(param_1 + -0xb4);
  if (iVar7 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7))(1);
    *(undefined4 *)(param_1 + -0xb4) = 0;
  }
  if (*(int *)(param_1 + -0x180) != 0) {
    piVar4 = (int *)FUN_005991c0(*(int *)(param_1 + -0x180));
    iVar7 = *piVar4;
    if (iVar7 != 0) {
      *piVar4 = 0;
      piVar4 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
      puVar1 = (uint *)(piVar4 + 1);
      uVar5 = InterlockedDecrement((LONG *)puVar1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *puVar1;
          pcVar2 = *(code **)(*piVar4 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar2)(~(uVar5 >> 0x1f) & 1);
        }
      }
    }
    piVar4 = (int *)(*(int *)(**(int **)(param_1 + -0x180) + 4) + (int)*(int **)(param_1 + -0x180));
    puVar1 = (uint *)(piVar4 + 1);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar2 = *(code **)(*piVar4 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar5 >> 0x1f) & 1);
      }
    }
    *(undefined4 *)(param_1 + -0x180) = 0;
  }
  iVar7 = *(int *)(param_1 + -0x170);
  if (iVar7 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar11) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  piVar4 = *(int **)(param_1 + -0x17c);
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
    puVar1 = (uint *)(piVar4 + 1);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar2 = *(code **)(*piVar4 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar5 >> 0x1f) & 1);
      }
    }
    *(undefined4 *)(param_1 + -0x17c) = 0;
  }
  piVar4 = *(int **)(param_1 + -0x174);
  if (piVar4 != (int *)0x0) {
    puVar1 = (uint *)(piVar4 + 1);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar2 = *(code **)(*piVar4 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar5 >> 0x1f) & 1);
      }
    }
    *(undefined4 *)(param_1 + -0x174) = 0;
  }
  piVar4 = *(int **)(param_1 + -0x178);
  if (piVar4 != (int *)0x0) {
    puVar1 = (uint *)(piVar4 + 1);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar2 = *(code **)(*piVar4 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar5 >> 0x1f) & 1);
      }
    }
    *(undefined4 *)(param_1 + -0x178) = 0;
  }
  local_1c = *(int **)(param_1 + -0x1c0);
  if (local_1c != *(int **)(param_1 + -0x1bc)) {
    do {
      iVar7 = *local_1c;
      if (iVar7 != 0) {
        if (DAT_007a0b9c == 0) {
          bVar11 = false;
LAB_0054dd14:
          bVar12 = false;
        }
        else {
          EnterCriticalSection(DAT_007abfa0);
          bVar11 = true;
          if (DAT_007a0b9c == 0) goto LAB_0054dd14;
          EnterCriticalSection(DAT_007abfa0);
          bVar12 = true;
        }
        puVar8 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
        if (bVar12) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
        apiStack_c[0] = (int *)0x0;
        FUN_00574ba0();
        if (bVar11) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      local_1c = local_1c + 1;
    } while (local_1c != *(int **)(param_1 + -0x1bc));
  }
  *(undefined4 *)(param_1 + -0x1bc) = *(undefined4 *)(param_1 + -0x1c0);
  iVar7 = *(int *)(param_1 + -0x1e4);
  if (iVar7 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
    puVar1 = (uint *)(piVar4 + 1);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar2 = *(code **)(*piVar4 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar5 >> 0x1f) & 1);
      }
    }
    *(undefined4 *)(param_1 + -0x1e4) = 0;
  }
  iVar7 = *(int *)(param_1 + -0x1e0);
  if (iVar7 == 0) goto LAB_0054dfff;
  iVar10 = *(int *)(iVar7 + 0x68);
  if (iVar10 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar10 == 0) {
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar10);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar10);
      FUN_00574ba0();
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    *(undefined4 *)(iVar7 + 0x68) = 0;
  }
  iVar10 = *(int *)(iVar7 + 100);
  if (iVar10 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar10 == 0) {
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar10);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar10);
      FUN_00574ba0();
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    *(undefined4 *)(iVar7 + 100) = 0;
  }
  if (DAT_007a0b9c == 0) {
    bVar11 = false;
LAB_0054dfa8:
    bVar12 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar11 = true;
    if (DAT_007a0b9c == 0) goto LAB_0054dfa8;
    EnterCriticalSection(DAT_007abfa0);
    bVar12 = true;
  }
  puVar8 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
  if (bVar12) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
  FUN_00574ba0();
  if (bVar11) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  *(undefined4 *)(param_1 + -0x1e0) = 0;
LAB_0054dfff:
  local_1c = *(int **)(param_1 + -0x34);
  if (local_1c != *(int **)(param_1 + -0x30)) {
    do {
      bVar11 = DAT_007a0b9c != 0;
      iVar7 = *local_1c;
      if (bVar11) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar7 != 0) {
        bVar12 = DAT_007a0b9c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar8 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
        if (bVar12) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
        apiStack_c[0] = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      local_1c = local_1c + 1;
    } while (local_1c != *(int **)(param_1 + -0x30));
  }
  local_1c = *(int **)(param_1 + -0x24);
  if (local_1c != *(int **)(param_1 + -0x20)) {
    do {
      bVar11 = DAT_007a0b9c != 0;
      iVar7 = *local_1c;
      if (bVar11) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar7 != 0) {
        bVar12 = DAT_007a0b9c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar8 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
        if (bVar12) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
        apiStack_c[0] = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      local_1c = local_1c + 1;
    } while (local_1c != *(int **)(param_1 + -0x20));
  }
  local_1c = *(int **)(param_1 + -0x14);
  if (local_1c != *(int **)(param_1 + -0x10)) {
    do {
      bVar11 = DAT_007a0b9c != 0;
      iVar7 = *local_1c;
      if (bVar11) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (iVar7 != 0) {
        bVar12 = DAT_007a0b9c != 0;
        if (bVar12) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar8 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
        if (bVar12) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
        apiStack_c[0] = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar11) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      local_1c = local_1c + 1;
    } while (local_1c != *(int **)(param_1 + -0x10));
  }
  iVar7 = *(int *)(param_1 + -0x34);
  *(int *)(param_1 + -0x30) = iVar7;
  if (iVar7 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar11) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *(undefined4 *)(param_1 + -0x30) = 0;
  *(undefined4 *)(param_1 + -0x34) = 0;
  *(undefined4 *)(param_1 + -0x2c) = 0;
  iVar7 = *(int *)(param_1 + -0x24);
  *(int *)(param_1 + -0x20) = iVar7;
  if (iVar7 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar11) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *(undefined4 *)(param_1 + -0x20) = 0;
  *(undefined4 *)(param_1 + -0x24) = 0;
  *(undefined4 *)(param_1 + -0x1c) = 0;
  iVar7 = *(int *)(param_1 + -0x14);
  *(int *)(param_1 + -0x10) = iVar7;
  if (iVar7 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar7 != 0) {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar7);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar7);
      FUN_00574ba0();
    }
    if (bVar11) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *(undefined4 *)(param_1 + -0x10) = 0;
  *(undefined4 *)(param_1 + -0x14) = 0;
  *(undefined4 *)(param_1 + -0xc) = 0;
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    puVar1 = (uint *)(piVar4 + 1);
    uVar5 = InterlockedDecrement((LONG *)puVar1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
        uVar5 = *puVar1;
        pcVar2 = *(code **)(*piVar4 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar5 >> 0x1f) & 1);
      }
    }
  }
  iVar9 = *(int *)(param_1 + -0x14);
  if (iVar9 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar9 != 0) {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar9);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar9);
      FUN_00574ba0();
    }
    if (bVar11) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar9 = *(int *)(param_1 + -0x24);
  if (iVar9 != 0) {
    bVar11 = DAT_007a0b9c != 0;
    if (bVar11) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar9 != 0) {
      bVar12 = DAT_007a0b9c != 0;
      if (bVar12) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar8 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar8,(int *)apiStack_c,iVar9);
      if (bVar12) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*apiStack_c[0] + 0x30))(iVar9);
      FUN_00574ba0();
    }
    if (bVar11) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  if (*(int *)(param_1 + -0x34) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x34));
  }
  iVar9 = *(int *)(param_1 + -0xac);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 8) + 4) + 8 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xac) = 0;
  }
  piVar4 = *(int **)(param_1 + -0x184);
  if (piVar4 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(*piVar4 + 4) + (int)piVar4);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x184) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x188);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x188) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x18c);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x18c) = 0;
  }
  iVar9 = *(int *)(param_1 + -400);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -400) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x194);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x194) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x198);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x198) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x19c);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x19c) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x1a0);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1a0) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x1a4);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1a4) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x1a8);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1a8) = 0;
  }
  iVar9 = *(int *)(param_1 + -0x1ac);
  if (iVar9 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar9 + 4) + 4) + 4 + iVar9);
    uVar5 = InterlockedDecrement(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x1ac) = 0;
  }
  if (*(int *)(param_1 + -0x1b0) != 0) {
    InterlockedDecrement((LONG *)(*(int *)(param_1 + -0x1b0) + 4));
    *(undefined4 *)(param_1 + -0x1b0) = 0;
  }
  if (*(int *)(param_1 + -0x1c0) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x1c0));
  }
  FUN_0056c420((int *)(param_1 + -500));
  FUN_00499175((int *)(param_1 + -0x204));
  FUN_00499175((int *)(param_1 + -0x214));
  FUN_00499175((int *)(param_1 + -0x224));
  FUN_00499175((int *)(param_1 + -0x234));
  FUN_00499175((int *)(param_1 + -0x244));
  FUN_00499175((int *)(param_1 + -0x254));
  FUN_00499175((int *)(param_1 + -0x264));
  FUN_00499175((int *)(param_1 + -0x274));
  *(undefined ***)(param_1 + -0x284) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x280) + 4) + -0x280 + param_1) =
       jet::public_interface::IMainInterface::vftable;
  iVar9 = *(int *)(*(int *)(param_1 + -0x280) + 4);
  *(int *)(iVar9 + -0x284 + param_1) = iVar9 + -8;
  return;
}

