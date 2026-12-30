// FUN_00595040 at 00595040

void FUN_00595040(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  uVar5 = 0;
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
    piVar4 = (int *)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2 != 0) {
      do {
        iVar2 = __stricmp(param_2,(char *)**(undefined4 **)(*piVar4 + uVar5 * 4));
        if (iVar2 == 0) break;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(param_1 + 0x24) - *piVar4 >> 2));
    }
    if (uVar5 == *(int *)(param_1 + 0x24) - *piVar4 >> 2) {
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
        iVar2 = FUN_00594d80(param_2);
      }
      iVar1 = *(int *)(param_1 + 0x28);
      if (*(int *)(param_1 + 0x24) == *piVar4 + iVar1 * 4) {
        uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar5 = 1;
        }
        FUN_005ceab0(uVar5);
      }
      piVar4 = *(int **)(param_1 + 0x24);
      *(int **)(param_1 + 0x24) = piVar4 + 1;
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar2;
      }
    }
    else {
      iVar2 = *(int *)(*piVar4 + uVar5 * 4);
    }
    iVar1 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4) + iVar1 * 4) {
      uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar5 = 1;
      }
      FUN_005ceab0(uVar5);
    }
    piVar4 = *(int **)(iVar2 + 8);
    *(int **)(iVar2 + 8) = piVar4 + 1;
    if (piVar4 != (int *)0x0) {
      *piVar4 = param_3;
    }
    if (bVar6) {
      LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x30));
    }
  }
  return;
}

