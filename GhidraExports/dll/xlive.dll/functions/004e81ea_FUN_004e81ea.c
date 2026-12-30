// FUN_004e81ea at 004e81ea

uint FUN_004e81ea(uint *param_1,code *param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  BOOL BVar3;
  uint uVar4;
  int iVar5;
  HANDLE pvVar6;
  undefined *puVar7;
  uint *puVar8;
  uint uVar9;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined2 *local_10;
  uint *local_c;
  uint local_8;
  
  puVar2 = param_1;
  uVar9 = param_1[1];
  if (param_1[uVar9 + 0xa4] != 0xffffffff) {
    local_8 = uVar9 + 1;
    local_c = param_1 + uVar9 + 0x1db;
    puVar8 = param_1 + uVar9 + 0x84;
    param_1 = param_1 + uVar9 + 0xa4;
    do {
      if ((*puVar2 & 1) == 0) {
        SetLastError(0);
        BVar3 = FindNextFileW((HANDLE)*param_1,(LPWIN32_FIND_DATAW)(puVar2 + 0xc4));
        if (BVar3 != 0) goto LAB_004e82ab;
        uVar4 = GetLastError();
        if (uVar4 == 0) {
LAB_004e843f:
          uVar4 = 0x507;
LAB_004e83f8:
          return uVar4 & 0xffff | 0x80070000;
        }
        if (uVar4 != 0x12) {
LAB_004e83f0:
          if ((int)uVar4 < 1) {
            return uVar4;
          }
          goto LAB_004e83f8;
        }
LAB_004e8260:
        FindClose((HANDLE)*param_1);
        *param_1 = 0xffffffff;
LAB_004e8271:
        if (uVar9 == 0) {
          return 0;
        }
        local_c = local_c + -1;
        param_1 = param_1 + -1;
        uVar9 = uVar9 - 1;
        puVar8 = puVar8 + -1;
        local_8 = local_8 - 1;
        puVar2[1] = uVar9;
        *(undefined2 *)*puVar8 = 0;
      }
      else {
        *puVar2 = *puVar2 & 0xfffffffe;
LAB_004e82ab:
        if (((short)puVar2[0xcf] != 0x2e) ||
           ((*(short *)((int)puVar2 + 0x33e) != 0 &&
            ((*(short *)((int)puVar2 + 0x33e) != 0x2e || ((short)puVar2[0xd0] != 0)))))) {
          puVar1 = puVar2 + 0xc4;
          if ((*puVar1 & 0x400) == 0) {
            if ((*puVar1 & 0x10) == 0) {
              iVar5 = (*param_2)(param_3,puVar2 + 2,puVar1,uVar9,&local_1c);
              if (iVar5 == 1) goto LAB_004e8260;
              if (iVar5 == 2) {
                return 0x800700ea;
              }
              if (iVar5 == 3) {
                return local_1c;
              }
            }
            else {
              if (local_8 == 0x20) {
                return 0x800700a1;
              }
              if ((*puVar2 & 2) != 0) {
                iVar5 = (*param_2)(param_3,puVar2 + 2,puVar1,uVar9,&local_18);
                if (iVar5 == 1) goto LAB_004e8292;
                if (iVar5 == 2) {
                  return 0x800700ea;
                }
                if (iVar5 == 3) {
                  return local_18;
                }
              }
              if (local_8 != puVar2[0x158]) {
                iVar5 = FUN_004e7aef(*puVar8,0x104 - ((int)((*puVar8 - (int)puVar2) + -8) >> 1),
                                     puVar2 + 0xcf,&local_10,&local_14,0);
                if ((iVar5 < 0) || (local_14 < 2)) {
                  return 0x800700a1;
                }
                local_c = local_c + 1;
                param_1 = param_1 + 1;
                *local_10 = 0x5c;
                local_10 = local_10 + 1;
                *local_10 = 0;
                uVar9 = uVar9 + 1;
                puVar8 = puVar8 + 1;
                local_8 = local_8 + 1;
                puVar2[1] = uVar9;
                puVar7 = (undefined *)*local_c;
                *puVar8 = (uint)local_10;
                if (puVar7 == (undefined *)0x0) {
                  puVar7 = &DAT_004025b4;
                }
                iVar5 = FID_conflict__StringCchCopyW_12
                                  (local_10,0x104 - ((int)local_10 + (-8 - (int)puVar2) >> 1),puVar7
                                  );
                if (iVar5 < 0) {
                  return 0x800700a1;
                }
                SetLastError(0);
                pvVar6 = FindFirstFileW((LPCWSTR)(puVar2 + 2),(LPWIN32_FIND_DATAW)(puVar2 + 0xc4));
                *param_1 = (uint)pvVar6;
                if (pvVar6 == (HANDLE)0xffffffff) {
                  uVar4 = GetLastError();
                  if (uVar4 == 0) goto LAB_004e843f;
                  if (uVar4 != 2) goto LAB_004e83f0;
                  goto LAB_004e8271;
                }
                *(undefined2 *)*puVar8 = 0;
                *puVar2 = *puVar2 | 1;
              }
            }
          }
        }
      }
LAB_004e8292:
    } while (*param_1 != 0xffffffff);
  }
  return 0x80070012;
}

