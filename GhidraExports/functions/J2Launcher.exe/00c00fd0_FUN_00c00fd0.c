// FUN_00c00fd0 at 00c00fd0

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */

uint FUN_00c00fd0(int param_1,uint param_2,char *param_3,int param_4,void *param_5,int param_6,
                 int param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined ***_Dst;
  int aiStackY_a0 [3];
  size_t *apsStackY_94 [2];
  void *pvStackY_8c;
  int iStack_84;
  uint uStack_80;
  char *pcStack_7c;
  undefined **ppuStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint local_50;
  void *local_34;
  char *local_2c;
  size_t local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0041bf50;
  uStack_c = 0xc00fdc;
  if (DAT_00421b20 == 0) {
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 1;
    ppuStack_6c = &PTR_PTR_0041bf48;
    iVar3 = FUN_004d4e56();
    if (iVar3 == 0) {
      iVar3 = FUN_0048a82d();
      if (iVar3 == 0x78) {
        DAT_00421b20 = 2;
      }
    }
    else {
      DAT_00421b20 = 1;
    }
  }
  pcVar4 = param_3;
  iVar3 = param_4;
  if (0 < param_4) {
    do {
      iVar3 = iVar3 + -1;
      if (*pcVar4 == '\0') goto LAB_00c01036;
      pcVar4 = pcVar4 + 1;
    } while (iVar3 != 0);
    iVar3 = -1;
LAB_00c01036:
    param_4 = param_4 + (-1 - iVar3);
  }
  if ((DAT_00421b20 != 2) && (DAT_00421b20 != 0)) {
    if (DAT_00421b20 == 1) {
      uVar11 = 0;
      bVar2 = false;
      bVar1 = false;
      if (param_7 == 0) {
        param_7 = -0x5f4d6d3c;
      }
      pcStack_7c = param_3;
      uStack_80 = (uint)(param_8 != 0) * 8 + 1;
      iStack_84 = param_7;
      iVar3 = FUN_00408e55();
      if (iVar3 != 0) {
        puVar5 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
        iVar6 = -(int)puVar5;
        local_1c = (undefined1 *)((int)&iStack_84 + iVar6);
        local_20 = (undefined1 *)((int)&iStack_84 + iVar6);
        local_8 = (undefined *)0xffffffff;
        if (&iStack_84 == (int *)puVar5) {
          *(int *)(&stack0xffffff78 + iVar6) = iVar3 * 2;
          *(undefined4 *)((int)apsStackY_94 + iVar6 + 8) = 0xc010ef;
          local_20 = _malloc(*(size_t *)(&stack0xffffff78 + iVar6));
          if (local_20 == (undefined1 *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffff78 + iVar6) = iVar3;
        *(undefined1 **)((int)apsStackY_94 + iVar6 + 8) = local_20;
        *(int *)((int)apsStackY_94 + iVar6 + 4) = param_4;
        *(char **)((int)apsStackY_94 + iVar6) = param_3;
        *(undefined4 *)((int)aiStackY_a0 + iVar6 + 8) = 1;
        *(int *)((int)aiStackY_a0 + iVar6 + 4) = param_7;
        puVar8 = (undefined1 *)((int)aiStackY_a0 + iVar6);
        *(undefined4 *)((int)aiStackY_a0 + iVar6) = 0xc01117;
        iVar6 = FUN_00408e55();
        puVar5 = puVar8;
        if (iVar6 != 0) {
          *(undefined4 *)(puVar8 + -4) = 0;
          *(undefined4 *)(puVar8 + -8) = 0;
          *(int *)(puVar8 + -0xc) = iVar3;
          *(undefined1 **)(puVar8 + -0x10) = local_20;
          *(uint *)(puVar8 + -0x14) = param_2;
          *(int *)(puVar8 + -0x18) = param_1;
          puVar9 = puVar8 + -0x1c;
          *(undefined4 *)(puVar8 + -0x1c) = 0xc01131;
          uVar11 = FUN_004d4e56();
          puVar5 = puVar9;
          if (uVar11 != 0) {
            if ((param_2 & 0x400) == 0) {
              puVar7 = (undefined1 *)(uVar11 * 2 + 3 & 0xfffffffc);
              *(undefined4 *)(puVar9 + -4) = 0xc01186;
              iVar6 = -(int)puVar7;
              puVar5 = puVar9 + iVar6;
              local_1c = puVar9 + iVar6;
              local_24 = puVar9 + iVar6;
              local_8 = (undefined *)0xffffffff;
              if (puVar9 == puVar7) {
                *(uint *)(puVar9 + iVar6 + -4) = uVar11 * 2;
                *(undefined4 *)(puVar9 + iVar6 + -8) = 0xc011bd;
                local_24 = _malloc(*(size_t *)(puVar9 + iVar6 + -4));
                if (local_24 == (undefined1 *)0x0) goto LAB_00c01205;
                bVar1 = true;
              }
              *(uint *)(puVar9 + iVar6 + -4) = uVar11;
              *(undefined1 **)(puVar9 + iVar6 + -8) = local_24;
              *(int *)(puVar9 + iVar6 + -0xc) = iVar3;
              *(undefined1 **)(puVar9 + iVar6 + -0x10) = local_20;
              *(uint *)(puVar9 + iVar6 + -0x14) = param_2;
              *(int *)(puVar9 + iVar6 + -0x18) = param_1;
              puVar5 = puVar9 + iVar6 + -0x1c;
              *(undefined4 *)(puVar9 + iVar6 + -0x1c) = 0xc011e0;
              iVar3 = FUN_004d4e56();
              if (iVar3 != 0) {
                *(undefined4 *)(puVar5 + -4) = 0;
                *(undefined4 *)(puVar5 + -8) = 0;
                if (param_6 == 0) {
                  *(undefined4 *)(puVar5 + -0xc) = 0;
                  *(undefined4 *)(puVar5 + -0x10) = 0;
                }
                else {
                  *(int *)(puVar5 + -0xc) = param_6;
                  *(void **)(puVar5 + -0x10) = param_5;
                }
                *(uint *)(puVar5 + -0x14) = uVar11;
                *(undefined1 **)(puVar5 + -0x18) = local_24;
                *(undefined4 *)(puVar5 + -0x1c) = 0;
                *(int *)(puVar5 + -0x20) = param_7;
                puVar10 = (undefined4 *)(puVar5 + -0x24);
                puVar5 = puVar5 + -0x24;
                *puVar10 = 0xc01203;
                uVar11 = FUN_005d4e50();
              }
            }
            else if ((param_6 != 0) && ((int)uVar11 <= param_6)) {
              *(int *)(puVar9 + -4) = param_6;
              *(void **)(puVar9 + -8) = param_5;
              *(int *)(puVar9 + -0xc) = iVar3;
              *(undefined1 **)(puVar9 + -0x10) = local_20;
              *(uint *)(puVar9 + -0x14) = param_2;
              *(int *)(puVar9 + -0x18) = param_1;
              puVar5 = puVar9 + -0x1c;
              *(undefined4 *)(puVar9 + -0x1c) = 0xc0116c;
              FUN_004d4e56();
            }
          }
        }
LAB_00c01205:
        if (bVar1) {
          *(undefined1 **)(puVar5 + -4) = local_24;
          *(undefined4 *)(puVar5 + -8) = 0xc01212;
          _free(*(void **)(puVar5 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar5 + -4) = local_20;
          *(undefined4 *)(puVar5 + -8) = 0xc01220;
          _free(*(void **)(puVar5 + -4));
          return uVar11;
        }
        return uVar11;
      }
    }
    return 0;
  }
  local_2c = (char *)0x0;
  _Dst = (undefined ***)0x0;
  local_34 = (void *)0x0;
  bVar1 = false;
  if (param_1 == 0) {
    param_1 = -0x236e6fe0;
  }
  if (param_7 == 0) {
    param_7 = -0x5f4d6d3c;
  }
  iVar3 = FUN_00c0346a();
  if (iVar3 == -1) {
    return 0;
  }
  if (iVar3 == param_7) {
    pcStack_7c = param_3;
    uStack_80 = param_2;
    iStack_84 = param_1;
    local_50 = FUN_004965c5();
    goto LAB_00c0137a;
  }
  pcStack_7c = param_3;
  iStack_84 = param_7;
  uStack_80 = iVar3;
  local_2c = (char *)FUN_00c034b1();
  if (local_2c == (char *)0x0) {
    return 0;
  }
  uStack_80 = param_2;
  iStack_84 = param_1;
  pcStack_7c = local_2c;
  local_28 = FUN_004965c5();
  if (local_28 != 0) {
    local_8 = (undefined *)0x0;
    local_1c = (undefined1 *)&ppuStack_6c;
    _Dst = &ppuStack_6c;
    pcStack_7c = (char *)0xc012c7;
    _memset(&ppuStack_6c,0,local_28);
    local_8 = (undefined *)0xffffffff;
    if (&stack0x00000000 == (undefined1 *)0x6c) {
      _Dst = _malloc(local_28);
      if (_Dst != (undefined ***)0x0) {
        pcStack_7c = (char *)0xc012fd;
        _memset(_Dst,0,local_28);
        bVar1 = true;
        goto LAB_00c01307;
      }
    }
    else {
LAB_00c01307:
      uStack_80 = param_2;
      iStack_84 = param_1;
      pcStack_7c = local_2c;
      local_28 = FUN_004965c5();
      if (local_28 != 0) {
        pvStackY_8c = param_5;
        apsStackY_94[1] = &local_28;
        aiStackY_a0[2] = param_7;
        aiStackY_a0[0] = 0xc0133e;
        aiStackY_a0[1] = iVar3;
        apsStackY_94[0] = (size_t *)_Dst;
        local_34 = (void *)FUN_00c034b1();
        local_50 = -(uint)(local_34 != (void *)0x0) & local_28;
        goto LAB_00c01352;
      }
    }
    local_50 = 0;
  }
LAB_00c01352:
  if (bVar1) {
    pvStackY_8c = (void *)0xc0135d;
    _free(_Dst);
  }
LAB_00c0137a:
  if (local_2c != (char *)0x0) {
    pvStackY_8c = (void *)0xc01387;
    _free(local_2c);
  }
  if (local_34 != (void *)0x0) {
    if (param_5 != local_34) {
      pvStackY_8c = (void *)0xc0139a;
      _free(local_34);
      return local_50;
    }
    return local_50;
  }
  return local_50;
}

