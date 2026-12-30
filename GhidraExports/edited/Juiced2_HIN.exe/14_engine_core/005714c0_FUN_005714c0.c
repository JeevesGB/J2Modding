// FUN_005714c0 at 005714c0

void FUN_005714c0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  
  if (*(int *)(*param_2 + 0x14) == 0) {
    bVar6 = DAT_007a0b9c != 0;
    puVar1 = *(undefined4 **)(param_1 + 0x30);
    if (bVar6) {
      EnterCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 4);
    piVar5 = (int *)FUN_00577910();
    if (piVar5 + 2 != (int *)0x0) {
      iVar3 = *param_2;
      piVar5[2] = iVar3;
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(iVar3 + 4));
      }
    }
    puVar4 = *(undefined4 **)(iVar2 + 4);
    *piVar5 = iVar2;
    piVar5[1] = (int)puVar4;
    *puVar4 = piVar5;
    *(int **)(iVar2 + 4) = piVar5;
    *(undefined4 *)(*param_2 + 0x10) = 1;
    iVar2 = *(int *)(param_1 + 0x30);
    SetEvent(*(HANDLE *)(*(int *)(iVar2 + 8) + 4));
    **(undefined4 **)(iVar2 + 8) = 1;
    if (bVar6) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    return;
  }
  *(undefined4 *)(*param_2 + 0x10) = 2;
  (**(code **)(*(int *)*param_2 + 0x14))();
  *(undefined4 *)(*param_2 + 0x10) = 3;
  return;
}

