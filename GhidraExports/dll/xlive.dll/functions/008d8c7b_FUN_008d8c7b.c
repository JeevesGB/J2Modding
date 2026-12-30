// FUN_008d8c7b at 008d8c7b

void FUN_008d8c7b(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  int *piVar6;
  undefined4 uVar7;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  iVar3 = param_1;
  iVar4 = FUN_008d89fb(**(undefined4 **)(param_1 + 8),&param_1);
  if (-1 < iVar4) {
    if ((*(uint *)(param_1 + 8) & 0x40) == 0) {
      piVar6 = (int *)(param_1 + 0xc);
      puVar1 = (undefined4 *)*piVar6;
      if (puVar1 == (undefined4 *)(iVar3 + 0x1c)) {
        if ((*(uint *)(param_1 + 8) & 0x20) != 0) {
          DVar5 = GetTickCount();
          *(DWORD *)(param_1 + 0x14) = DVar5;
        }
        piVar2 = (int *)*puVar1;
        if ((piVar2 != piVar6) && (piVar2[-3] == 1)) {
          piVar2[-3] = 2;
        }
      }
    }
    iVar4 = *(int *)(iVar3 + 0x1c);
    piVar6 = *(int **)(iVar3 + 0x20);
    *piVar6 = iVar4;
    uVar7 = 0x1b;
    *(int **)(iVar4 + 4) = piVar6;
    FUN_008c922c(0x1b);
    FUN_008c9297(uVar7);
    FUN_0044fc25();
    for (piVar6 = *(int **)(iVar3 + 0x38); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[5]) {
      *piVar6 = *piVar6 + -1;
      if ((*(byte *)(*(int *)(iVar3 + 8) + 0xc) & 4) == 0) {
        piVar6[1] = piVar6[1] + -1;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  return;
}

