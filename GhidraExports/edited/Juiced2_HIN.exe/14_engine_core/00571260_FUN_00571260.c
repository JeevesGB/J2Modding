// FUN_00571260 at 00571260

void __fastcall FUN_00571260(int param_1)

{
  uint *lpAddend;
  code *pcVar1;
  DWORD DVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  LONG LVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  int local_c [2];
  
  DVar2 = GetCurrentThreadId();
  *(DWORD *)(param_1 + 0x38) = DVar2;
  do {
    while (DVar2 = WaitForSingleObject(*(HANDLE *)(*(int *)(*(int *)(param_1 + 0x30) + 8) + 4),10),
          DVar2 != 0) {
      if (DAT_007a0bec != 0) {
        return;
      }
      FUN_00639880();
      FUN_00639cb0();
    }
    if (DAT_007a0bec != 0) {
      return;
    }
    piVar9 = (int *)0x0;
    EnterCriticalSection((LPCRITICAL_SECTION)**(undefined4 **)(param_1 + 0x30));
    piVar4 = *(int **)(*(int *)(param_1 + 0x30) + 4);
    piVar3 = (int *)*piVar4;
    iVar7 = 0;
    if (piVar3 != piVar4) {
      do {
        piVar3 = (int *)*piVar3;
        iVar7 = iVar7 + 1;
      } while (piVar3 != piVar4);
      if (iVar7 != 0) {
        iVar7 = *piVar4;
        iVar8 = *(int *)(iVar7 + 8);
        if (iVar8 != 0) {
          InterlockedIncrement((LONG *)(iVar8 + 4));
          piVar9 = *(int **)(iVar7 + 8);
        }
        FUN_005716a0(local_c,(int *)**(undefined4 **)(*(int *)(param_1 + 0x30) + 4));
      }
    }
    iVar7 = *(int *)(param_1 + 0x30);
    piVar4 = *(int **)(iVar7 + 4);
    piVar3 = (int *)*piVar4;
    iVar8 = 0;
    if (piVar3 == piVar4) {
LAB_0057133d:
      ResetEvent(*(HANDLE *)(*(int *)(iVar7 + 8) + 4));
      **(undefined4 **)(iVar7 + 8) = 0;
    }
    else {
      do {
        piVar3 = (int *)*piVar3;
        iVar8 = iVar8 + 1;
      } while (piVar3 != piVar4);
      if (iVar8 == 0) goto LAB_0057133d;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)**(undefined4 **)(param_1 + 0x30));
    if (piVar9 != (int *)0x0) {
      EnterCriticalSection((LPCRITICAL_SECTION)**(undefined4 **)(param_1 + 0x30));
      piVar9[4] = 2;
      LeaveCriticalSection((LPCRITICAL_SECTION)**(undefined4 **)(param_1 + 0x30));
      if (piVar9[6] != 0) {
        *(undefined4 *)(param_1 + 0x34) = 1;
      }
      bVar10 = DAT_007a0b9c != 0;
      iVar7 = piVar9[2];
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (DAT_007a0c54 != 0) {
        piVar4 = FUN_0057b870();
        iVar8 = piVar4[2];
        if (piVar4[1] == *piVar4 + iVar8 * 4) {
          uVar5 = ((uint)(iVar8 * 3) >> 1) + 1;
          if (iVar8 == 0) {
            uVar5 = 1;
          }
          FUN_005ceab0(uVar5);
        }
        piVar3 = (int *)piVar4[1];
        piVar4[1] = (int)(piVar3 + 1);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar7;
        }
      }
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*piVar9 + 0x14))();
      FUN_0057b550();
      *(undefined4 *)(param_1 + 0x34) = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)**(undefined4 **)(param_1 + 0x30));
      piVar9[4] = 3;
      LeaveCriticalSection((LPCRITICAL_SECTION)**(undefined4 **)(param_1 + 0x30));
      lpAddend = (uint *)(piVar9 + 1);
      uVar5 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar9 + 0xc))();
        }
        LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar5 = *lpAddend;
          pcVar1 = *(code **)(*piVar9 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar1)(~(uVar5 >> 0x1f) & 1);
        }
      }
    }
  } while( true );
}

