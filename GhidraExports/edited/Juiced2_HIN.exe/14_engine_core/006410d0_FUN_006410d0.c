// FUN_006410d0 at 006410d0

void __fastcall FUN_006410d0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  
  DVar4 = GetCurrentThreadId();
  *(DWORD *)(param_1 + 0x2094) = DVar4;
  do {
    if (*(int *)(param_1 + 0x2070) == *(int *)(param_1 + 0x2074)) {
      do {
        do {
          DVar4 = WaitForSingleObject(*(HANDLE *)(*(int *)(param_1 + 0x208c) + 4),100);
          if (((DVar4 != 0) && (*(int *)(param_1 + 0x2098) == 0)) || (DAT_007a0bec != 0)) {
            return;
          }
        } while (DVar4 != 0);
        if (*(int *)(param_1 + 0x2074) == *(int *)(param_1 + 0x2080)) {
          *(undefined4 *)(param_1 + 0x2074) = 0;
          *(undefined4 *)(param_1 + 0x2080) = 0xffffffff;
        }
      } while (*(int *)(param_1 + 0x2070) == *(int *)(param_1 + 0x2074));
    }
    if (*(int *)(param_1 + 0x2074) == *(int *)(param_1 + 0x2080)) {
      *(undefined4 *)(param_1 + 0x2074) = 0;
      *(undefined4 *)(param_1 + 0x2080) = 0xffffffff;
    }
    bVar9 = DAT_007a0b9c != 0;
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x2074) + 0x74 + param_1);
    piVar1 = (int *)(*(int *)(param_1 + 0x2074) + 0x70 + param_1);
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (DAT_007a0c54 != 0) {
      piVar5 = FUN_0057b870();
      iVar7 = piVar5[2];
      if (piVar5[1] == *piVar5 + iVar7 * 4) {
        uVar6 = ((uint)(iVar7 * 3) >> 1) + 1;
        if (iVar7 == 0) {
          uVar6 = 1;
        }
        FUN_005ceab0(uVar6);
      }
      puVar3 = (undefined4 *)piVar5[1];
      piVar5[1] = (int)(puVar3 + 1);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar2;
      }
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)*piVar1)();
    iVar7 = (**(code **)(*piVar1 + 4))();
    *(int *)(param_1 + 0x2074) = *(int *)(param_1 + 0x2074) + iVar7;
    (**(code **)(*piVar1 + 8))(0);
    SetEvent(*(HANDLE *)(*(int *)(param_1 + 0x2090) + 4));
    **(undefined4 **)(param_1 + 0x2090) = 1;
    *(int *)(param_1 + 0x207c) = *(int *)(param_1 + 0x207c) + 1;
    bVar9 = DAT_007a0b9c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (DAT_007a0c54 != 0) {
      puVar8 = FUN_0057b870();
      if (*puVar8 < puVar8[1]) {
        puVar8[1] = puVar8[1] - 4;
      }
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  } while( true );
}

