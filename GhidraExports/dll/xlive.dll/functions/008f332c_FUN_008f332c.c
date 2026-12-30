// FUN_008f332c at 008f332c

DWORD __thiscall FUN_008f332c(undefined4 param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  DWORD DVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int *local_8;
  
  puVar5 = param_3;
  iVar6 = FUN_008f21d7(param_2,*param_3);
  if (iVar6 == 0) {
    DVar7 = GetLastError();
    return DVar7;
  }
  iVar2 = *(int *)(iVar6 + 100);
  piVar3 = *(int **)(iVar6 + 0x60);
  uVar4 = param_3[1];
  if ((uVar4 & 8) == 0) {
    local_14 = (int *)param_3[3];
    if ((uVar4 & 0x10) == 0) {
      local_20 = param_3[2];
      local_24 = local_14;
      local_1c = iVar2;
      local_18 = local_20;
      local_14 = piVar3;
    }
    else {
      local_1c = param_3[2];
      local_24 = (int *)0x0;
      local_20 = 0;
      local_18 = iVar2 - local_1c;
      if (local_14 < local_14 + local_1c * 2) {
        piVar1 = piVar3 + iVar2 * 2;
        local_8 = local_14;
        do {
          param_3 = piVar3;
          if (piVar1 <= piVar3) goto LAB_008f33df;
          do {
            iVar9 = 2;
            bVar12 = true;
            piVar8 = param_3;
            piVar10 = local_8;
            do {
              if (iVar9 == 0) break;
              iVar9 = iVar9 + -1;
              bVar12 = *piVar8 == *piVar10;
              piVar8 = piVar8 + 1;
              piVar10 = piVar10 + 1;
            } while (bVar12);
          } while ((!bVar12) && (param_3 = param_3 + 2, param_3 < piVar1));
          if (piVar1 <= param_3) goto LAB_008f33df;
          local_8 = local_8 + 2;
        } while (local_8 < local_14 + local_1c * 2);
      }
    }
  }
  else {
    if ((uVar4 & 0x10) != 0) {
      DVar7 = 0x2726;
      goto LAB_008f3548;
    }
    local_24 = (int *)param_3[3];
    local_20 = param_3[2];
    local_14 = (int *)0x0;
    local_1c = 0;
    local_18 = local_20 + iVar2;
    if (local_24 < local_24 + local_20 * 2) {
      piVar1 = piVar3;
      local_8 = local_24;
      do {
        for (; piVar1 < piVar3 + iVar2 * 2; piVar1 = piVar1 + 2) {
          iVar9 = 2;
          bVar12 = true;
          piVar8 = piVar1;
          piVar10 = local_8;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            bVar12 = *piVar8 == *piVar10;
            piVar8 = piVar8 + 1;
            piVar10 = piVar10 + 1;
          } while (bVar12);
          if (bVar12) goto LAB_008f33df;
        }
        local_8 = local_8 + 2;
        piVar1 = piVar3;
      } while (local_8 < local_24 + local_20 * 2);
    }
  }
  if (local_18 == 0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8 = (int *)FUN_008f0d34(param_2,local_18 << 3,0x4f54454e);
    if (local_8 == (int *)0x0) {
      DVar7 = 0x2747;
      goto LAB_008f3548;
    }
  }
  param_2 = local_8;
  if (piVar3 < piVar3 + iVar2 * 2) {
    piVar1 = local_14 + local_1c * 2;
    piVar8 = piVar3;
    do {
      param_3 = local_14;
      if (local_14 < piVar1) {
        do {
          iVar9 = 2;
          bVar12 = true;
          piVar10 = param_3;
          piVar11 = piVar8;
          do {
            if (iVar9 == 0) break;
            iVar9 = iVar9 + -1;
            bVar12 = *piVar10 == *piVar11;
            piVar10 = piVar10 + 1;
            piVar11 = piVar11 + 1;
          } while (bVar12);
        } while ((!bVar12) && (param_3 = param_3 + 2, param_3 < piVar1));
        if (piVar1 <= param_3) goto LAB_008f34dd;
      }
      else {
LAB_008f34dd:
        *param_2 = *piVar8;
        param_2[1] = piVar8[1];
        param_2 = param_2 + 2;
      }
      piVar8 = piVar8 + 2;
    } while (piVar8 < piVar3 + iVar2 * 2);
  }
  if (local_20 != 0) {
    memcpy(param_2,local_24,local_20 << 3);
  }
  FUN_008f0cd4(param_1);
  *(int **)(iVar6 + 0x60) = local_8;
  *(int *)(iVar6 + 100) = local_18;
  *(uint *)(iVar6 + 0x5c) = puVar5[1] & 0xffffffe7;
  FUN_008f15a5();
  if (piVar3 != (int *)0x0) {
    FUN_008caa29(piVar3);
  }
  DVar7 = 0;
LAB_008f3548:
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar6 + 0x10));
  return DVar7;
LAB_008f33df:
  DVar7 = 0x2735;
  goto LAB_008f3548;
}

