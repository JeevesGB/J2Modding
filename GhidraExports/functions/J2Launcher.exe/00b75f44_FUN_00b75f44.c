// FUN_00b75f44 at 00b75f44

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */

HANDLE FUN_00b75f44(HANDLE param_1,uint param_2,char *param_3,int param_4,void *param_5,int param_6,
                   int param_7)

{
  bool bVar1;
  bool bVar2;
  DWORD DVar3;
  BOOL BVar4;
  char *pcVar5;
  DWORD DVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  HANDLE pvVar12;
  size_t *_Dst;
  int aiStackY_9c [4];
  size_t *apsStackY_8c [2];
  void *pvStackY_84;
  undefined1 *puVar13;
  LPOVERLAPPED lpOverlapped;
  HANDLE local_50;
  void *local_34;
  void *local_2c;
  size_t local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined **local_8;
  
  local_8 = &PTR_LAB_0040dc78;
  uStack_c = 0xb75f50;
  if (DAT_0045943c == 0) {
    lpOverlapped = (LPOVERLAPPED)0x0;
    puVar13 = &DAT_00000001;
    DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)0x100,0x40dc74);
    if (DVar3 == 0) {
      BVar4 = ConnectNamedPipe(puVar13,lpOverlapped);
      if (BVar4 == 0x78) {
        DAT_0045943c = 2;
      }
    }
    else {
      DAT_0045943c = 1;
    }
  }
  pcVar5 = param_3;
  iVar7 = param_4;
  if (0 < param_4) {
    do {
      iVar7 = iVar7 + -1;
      if (*pcVar5 == '\0') goto LAB_00b75faa;
      pcVar5 = pcVar5 + 1;
    } while (iVar7 != 0);
    iVar7 = -1;
LAB_00b75faa:
    param_4 = param_4 + (-1 - iVar7);
  }
  if ((DAT_0045943c != 2) && (DAT_0045943c != 0)) {
    if (DAT_0045943c == 1) {
      pvVar12 = (HANDLE)0x0;
      bVar2 = false;
      bVar1 = false;
      if (param_7 == 0) {
        param_7 = DAT_00459628;
      }
      pvStackY_84 = (void *)0xb7600a;
      DVar3 = GetLastError();
      if (DVar3 != 0) {
        puVar13 = (undefined1 *)(DVar3 * 2 + 3 & 0xfffffffc);
        pvStackY_84 = (void *)0xb7602c;
        iVar7 = -(int)puVar13;
        local_1c = &stack0xffffff80 + iVar7;
        local_20 = &stack0xffffff80 + iVar7;
        local_8 = (undefined **)0xffffffff;
        if (&stack0xffffff80 == puVar13) {
          *(DWORD *)((int)&pvStackY_84 + iVar7) = DVar3 * 2;
          *(undefined4 *)((int)apsStackY_8c + iVar7 + 4) = 0xb76063;
          local_20 = _malloc(*(size_t *)((int)&pvStackY_84 + iVar7));
          if (local_20 == (undefined1 *)0x0) {
            return (HANDLE)0x0;
          }
          bVar2 = true;
        }
        *(DWORD *)((int)&pvStackY_84 + iVar7) = DVar3;
        *(undefined1 **)((int)apsStackY_8c + iVar7 + 4) = local_20;
        *(int *)((int)apsStackY_8c + iVar7) = param_4;
        *(char **)((int)aiStackY_9c + iVar7 + 0xc) = param_3;
        *(undefined4 *)((int)aiStackY_9c + iVar7 + 8) = 1;
        *(int *)((int)aiStackY_9c + iVar7 + 4) = param_7;
        puVar8 = (undefined1 *)((int)aiStackY_9c + iVar7);
        *(undefined4 *)((int)aiStackY_9c + iVar7) = 0xb7608b;
        DVar6 = GetLastError();
        puVar13 = puVar8;
        if (DVar6 != 0) {
          *(undefined4 *)(puVar8 + -4) = 0;
          *(undefined4 *)(puVar8 + -8) = 0;
          *(DWORD *)(puVar8 + -0xc) = DVar3;
          *(undefined1 **)(puVar8 + -0x10) = local_20;
          *(uint *)(puVar8 + -0x14) = param_2;
          *(HANDLE *)(puVar8 + -0x18) = param_1;
          puVar9 = puVar8 + -0x1c;
          *(undefined4 *)(puVar8 + -0x1c) = 0xb760a5;
          pvVar12 = (HANDLE)GetModuleFileNameA(*(HMODULE *)(puVar8 + -0x18),
                                               *(LPSTR *)(puVar8 + -0x14),*(DWORD *)(puVar8 + -0x10)
                                              );
          puVar13 = puVar9;
          if (pvVar12 != (HANDLE)0x0) {
            if ((param_2 & 0x400) == 0) {
              puVar13 = (undefined1 *)((int)pvVar12 * 2 + 3U & 0xfffffffc);
              *(undefined4 *)(puVar9 + -4) = 0xb760fa;
              iVar7 = -(int)puVar13;
              local_1c = puVar9 + iVar7;
              local_24 = puVar9 + iVar7;
              local_8 = (undefined **)0xffffffff;
              if (puVar9 == puVar13) {
                *(int *)(puVar9 + iVar7 + -4) = (int)pvVar12 * 2;
                *(undefined4 *)(puVar9 + iVar7 + -8) = 0xb76131;
                local_24 = _malloc(*(size_t *)(puVar9 + iVar7 + -4));
                puVar13 = puVar9 + iVar7;
                if (local_24 == (undefined1 *)0x0) goto LAB_00b76179;
                bVar1 = true;
              }
              *(HANDLE *)(puVar9 + iVar7 + -4) = pvVar12;
              *(undefined1 **)(puVar9 + iVar7 + -8) = local_24;
              *(DWORD *)(puVar9 + iVar7 + -0xc) = DVar3;
              *(undefined1 **)(puVar9 + iVar7 + -0x10) = local_20;
              *(uint *)(puVar9 + iVar7 + -0x14) = param_2;
              *(HANDLE *)(puVar9 + iVar7 + -0x18) = param_1;
              puVar11 = puVar9 + iVar7 + -0x1c;
              *(undefined4 *)(puVar9 + iVar7 + -0x1c) = 0xb76154;
              DVar3 = GetModuleFileNameA(*(HMODULE *)(puVar9 + iVar7 + -0x18),
                                         *(LPSTR *)(puVar9 + iVar7 + -0x14),
                                         *(DWORD *)(puVar9 + iVar7 + -0x10));
              puVar13 = puVar11;
              if (DVar3 != 0) {
                *(undefined4 *)(puVar11 + -4) = 0;
                *(undefined4 *)(puVar11 + -8) = 0;
                if (param_6 == 0) {
                  *(undefined4 *)(puVar11 + -0xc) = 0;
                  *(undefined4 *)(puVar11 + -0x10) = 0;
                }
                else {
                  *(int *)(puVar11 + -0xc) = param_6;
                  *(void **)(puVar11 + -0x10) = param_5;
                }
                *(HANDLE *)(puVar11 + -0x14) = pvVar12;
                *(undefined1 **)(puVar11 + -0x18) = local_24;
                *(undefined4 *)(puVar11 + -0x1c) = 0;
                *(int *)(puVar11 + -0x20) = param_7;
                puVar13 = puVar11 + -0x24;
                *(undefined4 *)(puVar11 + -0x24) = 0xb76177;
                pvVar12 = OpenProcess(*(DWORD *)(puVar11 + -0x20),*(BOOL *)(puVar11 + -0x1c),
                                      *(DWORD *)(puVar11 + -0x18));
              }
            }
            else if ((param_6 != 0) && ((int)pvVar12 <= param_6)) {
              *(int *)(puVar9 + -4) = param_6;
              *(void **)(puVar9 + -8) = param_5;
              *(DWORD *)(puVar9 + -0xc) = DVar3;
              *(undefined1 **)(puVar9 + -0x10) = local_20;
              *(uint *)(puVar9 + -0x14) = param_2;
              *(HANDLE *)(puVar9 + -0x18) = param_1;
              puVar10 = puVar9 + -0x1c;
              *(undefined4 *)(puVar9 + -0x1c) = 0xb760e0;
              GetModuleFileNameA(*(HMODULE *)(puVar9 + -0x18),*(LPSTR *)(puVar9 + -0x14),
                                 *(DWORD *)(puVar9 + -0x10));
              puVar13 = puVar10;
            }
          }
        }
LAB_00b76179:
        if (bVar1) {
          *(undefined1 **)(puVar13 + -4) = local_24;
          *(undefined4 *)(puVar13 + -8) = 0xb76186;
          _free(*(void **)(puVar13 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar13 + -4) = local_20;
          *(undefined4 *)(puVar13 + -8) = 0xb76194;
          _free(*(void **)(puVar13 + -4));
          return pvVar12;
        }
        return pvVar12;
      }
    }
    return (HANDLE)0x0;
  }
  local_2c = (void *)0x0;
  _Dst = (size_t *)0x0;
  local_34 = (void *)0x0;
  bVar1 = false;
  if (param_1 == (HANDLE)0x0) {
    param_1 = DAT_00459618;
  }
  if (param_7 == 0) {
    param_7 = DAT_00459628;
  }
  iVar7 = FUN_00b790e1();
  if (iVar7 == -1) {
    return (HANDLE)0x0;
  }
  if (iVar7 == param_7) {
    pvStackY_84 = (void *)0xb762ec;
    local_50 = (HANDLE)SetEvent(param_1);
    goto LAB_00b762ee;
  }
  pvStackY_84 = (void *)0xb761f4;
  local_2c = (void *)FUN_00b79128();
  if (local_2c == (void *)0x0) {
    return (HANDLE)0x0;
  }
  pvStackY_84 = (void *)0xb76210;
  local_28 = SetEvent(param_1);
  if (local_28 != 0) {
    local_8 = (undefined **)0x0;
    local_1c = &stack0xffffff98;
    _Dst = (size_t *)&stack0xffffff98;
    _memset(&stack0xffffff98,0,local_28);
    local_8 = (undefined **)0xffffffff;
    if (&stack0x00000000 == &DAT_00000068) {
      _Dst = _malloc(local_28);
      if (_Dst != (size_t *)0x0) {
        _memset(_Dst,0,local_28);
        bVar1 = true;
        goto LAB_00b7627b;
      }
    }
    else {
LAB_00b7627b:
      pvStackY_84 = (void *)0xb76291;
      local_28 = SetEvent(param_1);
      if (local_28 != 0) {
        pvStackY_84 = param_5;
        apsStackY_8c[1] = &local_28;
        aiStackY_9c[3] = param_7;
        aiStackY_9c[1] = 0xb762b2;
        aiStackY_9c[2] = iVar7;
        apsStackY_8c[0] = _Dst;
        local_34 = (void *)FUN_00b79128();
        local_50 = (HANDLE)(-(uint)(local_34 != (void *)0x0) & local_28);
        goto LAB_00b762c6;
      }
    }
    local_50 = (HANDLE)0x0;
  }
LAB_00b762c6:
  if (bVar1) {
    pvStackY_84 = (void *)0xb762d1;
    _free(_Dst);
  }
LAB_00b762ee:
  if (local_2c != (void *)0x0) {
    pvStackY_84 = (void *)0xb762fb;
    _free(local_2c);
  }
  if (local_34 != (void *)0x0) {
    if (param_5 != local_34) {
      pvStackY_84 = (void *)0xb7630e;
      _free(local_34);
      return local_50;
    }
    return local_50;
  }
  return local_50;
}

