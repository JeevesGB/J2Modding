// FUN_00594eb0 at 00594eb0

void FUN_00594eb0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  
  uVar4 = 0;
  bVar6 = DAT_007a0b9c != 0;
  if (bVar6) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
  }
  if (param_3 == 0) {
    if (bVar6) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
      return;
    }
  }
  else {
    piVar5 = (int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2 != 0) {
      do {
        iVar2 = __stricmp(param_2,(char *)**(undefined4 **)(*piVar5 + uVar4 * 4));
        if (iVar2 == 0) break;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(param_1 + 0x14) - *piVar5 >> 2));
    }
    if (uVar4 == *(int *)(param_1 + 0x14) - *piVar5 >> 2) {
      bVar7 = DAT_007a0b9c != 0;
      if (bVar7) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      if (bVar7) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      iVar2 = FUN_0056e300(0x18,0x10,0,0,puVar3);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00594b70(param_2);
      }
      iVar1 = *(int *)(param_1 + 0x18);
      if (*(int *)(param_1 + 0x14) == *piVar5 + iVar1 * 4) {
        uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar4 = 1;
        }
        FUN_005ceab0(uVar4);
      }
      piVar5 = *(int **)(param_1 + 0x14);
      *(int **)(param_1 + 0x14) = piVar5 + 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(*piVar5 + uVar4 * 4);
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4) + iVar1 * 4) {
      uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar4 = 1;
      }
      FUN_005ceab0(uVar4);
    }
    piVar5 = *(int **)(iVar2 + 8);
    *(int **)(iVar2 + 8) = piVar5 + 1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = param_3;
    }
    if (bVar6) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
    }
  }
  return;
}

