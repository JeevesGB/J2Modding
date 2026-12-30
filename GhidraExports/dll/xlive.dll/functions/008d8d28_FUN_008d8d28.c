// FUN_008d8d28 at 008d8d28

undefined4 FUN_008d8d28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  iVar1 = param_1;
  iVar3 = FUN_008d89fb(**(undefined4 **)(param_1 + 8),&param_1);
  iVar2 = param_1;
  if (-1 < iVar3) {
    if (*(int *)(param_1 + 4) != 0) {
      DVar4 = GetTickCount();
      if (DVar4 - *(int *)(iVar2 + 0x14) < *(uint *)(iVar2 + 4)) {
        uVar5 = 0;
        goto LAB_008d8d78;
      }
    }
    uVar5 = 1;
    *(undefined4 *)(iVar1 + 0x10) = 3;
  }
LAB_008d8d78:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  return uVar5;
}

