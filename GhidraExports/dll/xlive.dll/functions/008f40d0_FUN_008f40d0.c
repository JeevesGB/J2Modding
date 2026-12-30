// FUN_008f40d0 at 008f40d0

int __thiscall
FUN_008f40d0(int param_1,uint param_2,undefined4 param_3,uint *param_4,ushort *param_5,
            ushort *param_6,int *param_7)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  DWORD DVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 local_9c [108];
  HANDLE local_30 [5];
  int local_1c;
  HANDLE *local_18;
  int local_14;
  DWORD local_10;
  DWORD local_c;
  undefined1 *local_8;
  
  local_14 = 0;
  local_1c = param_1;
  if ((param_1 == 0) || (*(int *)(param_2 * 0x40 + 0x9ec + param_1) == 0)) {
    SetLastError(0x276d);
    return -1;
  }
  if (param_4 == (uint *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *param_4 & 0xffff;
  }
  if (param_5 == (ushort *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (uint)*param_5;
  }
  if (param_6 == (ushort *)0x0) {
    param_3 = 0;
  }
  else {
    param_3 = (uint)*param_6;
  }
  param_3 = param_3 + uVar11 + uVar3;
  if (param_3 == 0) {
    DVar5 = 0x2726;
    goto LAB_008f449a;
  }
  if (param_3 < 4) {
    memset(local_9c,0,0x6c);
    local_8 = local_9c;
    local_18 = local_30;
LAB_008f41bb:
    local_c = FUN_008f2a64(param_2,param_4,local_8,0,0x429);
    puVar2 = local_8;
    if (((local_c == 0) &&
        (local_c = FUN_008f2a64(param_2,param_5,local_8,uVar11,0x412), local_c == 0)) &&
       (local_c = FUN_008f2a64(param_2,param_6,puVar2,uVar11 + uVar3,0x400), local_c == 0)) {
      if (param_7 == (int *)0x0) {
        local_10 = 0xffffffff;
        local_c = 0xffffffff;
LAB_008f424c:
        param_7 = (int *)0x0;
        param_2 = 0;
        if (param_3 != 0) {
          puVar10 = (uint *)(puVar2 + 0x10);
          do {
            uVar11 = puVar10[-1];
            if (*puVar10 != 0) {
              iVar4 = FUN_008f2b5d(uVar11,*puVar10,puVar10 + 1);
              if (iVar4 != 0) break;
              local_18[(int)param_7] = (HANDLE)puVar10[3];
              *puVar10 = *puVar10 & 0xdfffffff | 0x40000000;
              LeaveCriticalSection((LPCRITICAL_SECTION)(uVar11 + 0x10));
              param_7 = (int *)((int)param_7 + 1);
            }
            param_2 = param_2 + 1;
            puVar10 = puVar10 + 9;
          } while ((int)param_2 < (int)param_3);
        }
        if ((param_2 == param_3) &&
           (DVar5 = WaitForMultipleObjects((DWORD)param_7,local_18,0,local_10), DVar5 == 0xffffffff)
           ) {
          local_c = 0x271e;
          goto LAB_008f430a;
        }
      }
      else {
        local_10 = param_7[1] / 1000 + *param_7 * 1000;
        local_c = 0;
        if (local_10 != 0) goto LAB_008f424c;
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = 0;
      }
      if (param_5 != (ushort *)0x0) {
        param_5[0] = 0;
        param_5[1] = 0;
      }
      if (param_6 != (ushort *)0x0) {
        param_6[0] = 0;
        param_6[1] = 0;
      }
      local_c = 0;
    }
  }
  else {
    local_8 = (undefined1 *)FUN_008f0d48(param_2,param_3 * 0x24,0x6854454e);
    local_18 = (HANDLE *)FUN_008f0d34(param_2,param_3 * 4,0x6854454e);
    if ((local_8 != (undefined1 *)0x0) && (local_18 != (HANDLE *)0x0)) goto LAB_008f41bb;
    param_3 = 0;
    local_c = 0x2747;
  }
LAB_008f430a:
  if (param_3 != 0) {
    param_2 = 1;
    puVar10 = (uint *)(local_8 + 0x10);
    param_6 = (ushort *)param_3;
    do {
      uVar11 = puVar10[-1];
      if (*puVar10 != 0) {
        if ((*puVar10 & 0x20000000) == 0) {
          EnterCriticalSection((LPCRITICAL_SECTION)(uVar11 + 0x10));
        }
        if ((*(uint *)(uVar11 + 0x28) & 0x40000000) == 0) {
          if ((local_c == 0) && (uVar3 = FUN_008f2b5d(uVar11,*puVar10 | 0x10000000,0), uVar3 != 0))
          {
            puVar8 = (uint *)puVar10[-3];
            if ((puVar10[-2] & uVar3) != 0) {
              uVar12 = *puVar8;
              uVar6 = 0;
              if (uVar12 != 0) {
                puVar9 = puVar8;
                do {
                  puVar9 = puVar9 + 1;
                  if (*puVar9 == puVar10[-4]) break;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar12);
              }
              if ((uVar6 == uVar12) && (uVar12 < 0x40)) {
                puVar8[uVar6 + 1] = puVar10[-4];
                *puVar8 = *puVar8 + 1;
              }
              local_14 = local_14 + 1;
            }
            if (((*puVar10 & 0x80000000) != 0) && ((int)param_2 < (int)param_3)) {
              param_5 = (ushort *)(param_3 - param_2);
              puVar9 = puVar10 + 6;
              do {
                if (((puVar9[2] == uVar11) && (puVar1 = (uint *)*puVar9, puVar1 != puVar8)) &&
                   (puVar8 = puVar1, (puVar9[1] & uVar3) != 0)) {
                  uVar12 = 0;
                  if (*puVar1 != 0) {
                    puVar7 = puVar1;
                    do {
                      puVar7 = puVar7 + 1;
                      if (*puVar7 == puVar9[-1]) break;
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < *puVar1);
                  }
                  if ((uVar12 == *puVar1) && (*puVar1 < 0x40)) {
                    puVar1[uVar12 + 1] = puVar9[-1];
                    *puVar1 = *puVar1 + 1;
                  }
                  local_14 = local_14 + 1;
                }
                puVar9 = puVar9 + 9;
                param_5 = (ushort *)((int)param_5 + -1);
              } while (param_5 != (ushort *)0x0);
            }
          }
        }
        else {
          local_c = 0x2726;
        }
        if ((*puVar10 & 0x40000000) != 0) {
          FUN_008f0cd4(local_1c);
          uVar3 = puVar10[1];
          puVar8 = (uint *)puVar10[2];
          *puVar8 = uVar3;
          *(uint **)(uVar3 + 4) = puVar8;
          Ordinal_5251(puVar10[3]);
          FUN_008f15a5();
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(uVar11 + 0x10));
      }
      param_2 = param_2 + 1;
      puVar10 = puVar10 + 9;
      param_6 = (ushort *)((int)param_6 - 1);
    } while (param_6 != (ushort *)0x0);
  }
  if (local_8 != local_9c) {
    FUN_008caa29(local_8);
  }
  if (local_18 != local_30) {
    FUN_008caa29(local_18);
  }
  DVar5 = local_c;
  if (local_c == 0) {
    return local_14;
  }
LAB_008f449a:
  SetLastError(DVar5);
  return -1;
}

