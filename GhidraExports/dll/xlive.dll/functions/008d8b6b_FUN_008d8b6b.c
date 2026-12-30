// FUN_008d8b6b at 008d8b6b

int FUN_008d8b6b(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  int *piVar7;
  undefined4 uVar8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  iVar4 = param_1;
  iVar5 = FUN_008d89fb(**(undefined4 **)(param_1 + 8),&param_1);
  if (iVar5 < 0) goto LAB_008d8c68;
  DVar6 = GetTickCount();
  iVar5 = param_1;
  uVar1 = *(uint *)(param_1 + 8);
  if ((uVar1 & 0x40) == 0) {
    if (*(int **)(param_1 + 0xc) == (int *)(param_1 + 0xc)) {
      if (*(uint *)(param_1 + 4) == 0) {
        *(undefined4 *)(iVar4 + 0x10) = 3;
        *(DWORD *)(param_1 + 0x14) = DVar6;
      }
      else {
        if (*(uint *)(param_1 + 4) <= DVar6 - *(int *)(param_1 + 0x14)) goto LAB_008d8bac;
        if ((uVar1 & 2) != 0) goto LAB_008d8bef;
        *(undefined4 *)(iVar4 + 0x10) = 2;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x10);
      if ((uVar1 & 2) != 0) {
LAB_008d8bef:
        iVar5 = -0x7feaffef;
        goto LAB_008d8c68;
      }
      if ((uVar1 & 4) != 0) {
        *(undefined4 *)(iVar2 + 0x14) = 0x80150012;
        FUN_005383e9(*(undefined4 *)(*(int *)(iVar2 + -0x14) + 0x48),0);
      }
      *(undefined4 *)(iVar4 + 0x10) = 1;
    }
  }
  else {
LAB_008d8bac:
    *(undefined4 *)(iVar4 + 0x10) = 3;
  }
  puVar3 = *(undefined4 **)(iVar5 + 0x10);
  piVar7 = (int *)(iVar4 + 0x1c);
  *piVar7 = iVar5 + 0xc;
  *(undefined4 **)(iVar4 + 0x20) = puVar3;
  *puVar3 = piVar7;
  uVar8 = 0x1b;
  *(int **)(iVar5 + 0x10) = piVar7;
  FUN_008c922c(0x1b);
  FUN_008c9297(uVar8);
  FUN_0044fc25();
  iVar5 = 0;
  for (piVar7 = *(int **)(iVar4 + 0x38); piVar7 != (int *)0x0; piVar7 = (int *)piVar7[5]) {
    *piVar7 = *piVar7 + 1;
    if ((*(byte *)(*(int *)(iVar4 + 8) + 0xc) & 4) == 0) {
      piVar7[1] = piVar7[1] + 1;
    }
    if (*piVar7 == 1) {
      piVar7[3] = DVar6;
      piVar7[4] = 0;
    }
  }
LAB_008d8c68:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab550c);
  return iVar5;
}

