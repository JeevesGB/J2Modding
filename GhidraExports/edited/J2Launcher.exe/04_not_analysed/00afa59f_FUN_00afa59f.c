// FUN_00afa59f at 00afa59f

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */

uint FUN_00afa59f(uint param_1,uint param_2,char *param_3,int param_4,void *param_5,int param_6,
                 uint param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  size_t _Size;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint *_Dst;
  uint auStackY_a8 [3];
  char *pcStackY_9c;
  uint uStack_8c;
  uint uStack_88;
  char *pcStack_84;
  undefined4 *puStack_80;
  void *pvStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined **ppuStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint local_50;
  void *local_34;
  char *local_2c;
  undefined1 *local_24;
  undefined1 *local_20;
  
  if (DAT_00423afc == 0) {
    uStack_60 = 0;
    uStack_64 = 0;
    uStack_68 = 1;
    ppuStack_6c = &PTR_DAT_0041cbfc;
    uStack_70 = 0x100;
    uStack_74 = 0;
    uStack_78 = 0xafa5cc;
    iVar3 = FUN_00716440();
    if (iVar3 == 0) {
      uStack_78 = 0xafa5de;
      iVar3 = thunk_FUN_006d4cd5();
      if (iVar3 == 0x78) {
        DAT_00423afc = 2;
      }
    }
    else {
      DAT_00423afc = 1;
    }
  }
  pcVar4 = param_3;
  iVar3 = param_4;
  if (0 < param_4) {
    do {
      iVar3 = iVar3 + -1;
      if (*pcVar4 == '\0') goto LAB_00afa605;
      pcVar4 = pcVar4 + 1;
    } while (iVar3 != 0);
    iVar3 = -1;
LAB_00afa605:
    param_4 = param_4 + (-1 - iVar3);
  }
  if ((DAT_00423afc != 2) && (DAT_00423afc != 0)) {
    if (DAT_00423afc == 1) {
      uVar12 = 0;
      bVar2 = false;
      bVar1 = false;
      if (param_7 == 0) {
        param_7 = 0x4ac9da9;
      }
      uStack_78 = 0;
      pvStack_7c = (void *)0x0;
      puStack_80 = (undefined4 *)param_4;
      pcStack_84 = param_3;
      uStack_88 = (uint)(param_8 != 0) * 8 + 1;
      uStack_8c = param_7;
      iVar3 = FUN_00696fae();
      if (iVar3 != 0) {
        puVar5 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
        iVar6 = -(int)puVar5;
        local_20 = (undefined1 *)((int)&uStack_8c + iVar6);
        if (&uStack_8c == (uint *)puVar5) {
          *(int *)(&stack0xffffff70 + iVar6) = iVar3 * 2;
          *(undefined4 *)(&stack0xffffff6c + iVar6) = 0xafa6be;
          local_20 = _malloc(*(size_t *)(&stack0xffffff70 + iVar6));
          if (local_20 == (void *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffff70 + iVar6) = iVar3;
        *(undefined1 **)(&stack0xffffff6c + iVar6) = local_20;
        *(int *)(&stack0xffffff68 + iVar6) = param_4;
        *(char **)((int)&pcStackY_9c + iVar6) = param_3;
        *(undefined4 *)((int)auStackY_a8 + iVar6 + 8) = 1;
        *(uint *)((int)auStackY_a8 + iVar6 + 4) = param_7;
        puVar9 = (undefined1 *)((int)auStackY_a8 + iVar6);
        *(undefined4 *)((int)auStackY_a8 + iVar6) = 0xafa6e6;
        iVar6 = FUN_00696fae();
        puVar5 = puVar9;
        if (iVar6 != 0) {
          *(undefined4 *)(puVar9 + -4) = 0;
          *(undefined4 *)(puVar9 + -8) = 0;
          *(int *)(puVar9 + -0xc) = iVar3;
          *(undefined1 **)(puVar9 + -0x10) = local_20;
          *(uint *)(puVar9 + -0x14) = param_2;
          *(uint *)(puVar9 + -0x18) = param_1;
          puVar10 = puVar9 + -0x1c;
          *(undefined4 *)(puVar9 + -0x1c) = 0xafa700;
          uVar12 = FUN_00716440();
          puVar5 = puVar10;
          if (uVar12 != 0) {
            if ((param_2 & 0x400) == 0) {
              puVar7 = (undefined1 *)(uVar12 * 2 + 3 & 0xfffffffc);
              *(undefined4 *)(puVar10 + -4) = 0xafa755;
              iVar6 = -(int)puVar7;
              local_24 = puVar10 + iVar6;
              puVar5 = puVar10 + iVar6;
              if (puVar10 == puVar7) {
                *(uint *)(puVar10 + iVar6 + -4) = uVar12 * 2;
                *(undefined4 *)(puVar10 + iVar6 + -8) = 0xafa78c;
                local_24 = _malloc(*(size_t *)(puVar10 + iVar6 + -4));
                if (local_24 == (undefined1 *)0x0) goto LAB_00afa7d4;
                bVar1 = true;
              }
              *(uint *)(puVar10 + iVar6 + -4) = uVar12;
              *(undefined1 **)(puVar10 + iVar6 + -8) = local_24;
              *(int *)(puVar10 + iVar6 + -0xc) = iVar3;
              *(undefined1 **)(puVar10 + iVar6 + -0x10) = local_20;
              *(uint *)(puVar10 + iVar6 + -0x14) = param_2;
              *(uint *)(puVar10 + iVar6 + -0x18) = param_1;
              puVar5 = puVar10 + iVar6 + -0x1c;
              *(undefined4 *)(puVar10 + iVar6 + -0x1c) = 0xafa7af;
              iVar3 = FUN_00716440();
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
                *(uint *)(puVar5 + -0x14) = uVar12;
                *(undefined1 **)(puVar5 + -0x18) = local_24;
                *(undefined4 *)(puVar5 + -0x1c) = 0;
                *(uint *)(puVar5 + -0x20) = param_7;
                puVar11 = (undefined4 *)(puVar5 + -0x24);
                puVar5 = puVar5 + -0x24;
                *puVar11 = 0xafa7d2;
                uVar12 = FUN_00483cad();
              }
            }
            else if ((param_6 != 0) && ((int)uVar12 <= param_6)) {
              *(int *)(puVar10 + -4) = param_6;
              *(void **)(puVar10 + -8) = param_5;
              *(int *)(puVar10 + -0xc) = iVar3;
              *(undefined1 **)(puVar10 + -0x10) = local_20;
              *(uint *)(puVar10 + -0x14) = param_2;
              *(uint *)(puVar10 + -0x18) = param_1;
              puVar5 = puVar10 + -0x1c;
              *(undefined4 *)(puVar10 + -0x1c) = 0xafa73b;
              FUN_00716440();
            }
          }
        }
LAB_00afa7d4:
        if (bVar1) {
          *(undefined1 **)(puVar5 + -4) = local_24;
          *(undefined4 *)(puVar5 + -8) = 0xafa7e1;
          _free(*(void **)(puVar5 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar5 + -4) = local_20;
          *(undefined4 *)(puVar5 + -8) = 0xafa7ef;
          _free(*(void **)(puVar5 + -4));
          return uVar12;
        }
        return uVar12;
      }
    }
    return 0;
  }
  local_2c = (char *)0x0;
  _Dst = (uint *)0x0;
  local_34 = (void *)0x0;
  bVar1 = false;
  if (param_1 == 0) {
    param_1 = 0x78197e39;
  }
  if (param_7 == 0) {
    param_7 = 0x4ac9da9;
  }
  uStack_78 = param_1;
  pvStack_7c = (void *)0xafa824;
  uVar12 = FUN_00aff138();
  if (uVar12 == 0xffffffff) {
    return 0;
  }
  if (uVar12 == param_7) {
    uStack_78 = param_6;
    pvStack_7c = param_5;
    puStack_80 = (undefined4 *)param_4;
    pcStack_84 = param_3;
    uStack_88 = param_2;
    uStack_8c = param_1;
    local_50 = (*(code *)&LAB_00483214_1)();
    goto LAB_00afa949;
  }
  uStack_78 = 0;
  pvStack_7c = (void *)0x0;
  puStack_80 = &param_4;
  pcStack_84 = param_3;
  uStack_8c = param_7;
  uStack_88 = uVar12;
  local_2c = (char *)FUN_00aff17f();
  if (local_2c == (char *)0x0) {
    return 0;
  }
  uStack_78 = 0;
  pvStack_7c = (void *)0x0;
  puStack_80 = (undefined4 *)param_4;
  uStack_88 = param_2;
  uStack_8c = param_1;
  pcStack_84 = local_2c;
  _Size = (*(code *)&LAB_00483214_1)();
  if (_Size != 0) {
    _Dst = &uStack_8c;
    pcStackY_9c = (char *)0xafa896;
    _memset(&uStack_8c,0,_Size);
    if (&stack0x00000000 == (undefined1 *)0x8c) {
      _Dst = _malloc(_Size);
      if (_Dst != (uint *)0x0) {
        pcStackY_9c = (char *)0xafa8cc;
        _memset(_Dst,0,_Size);
        bVar1 = true;
        goto LAB_00afa8d6;
      }
    }
    else {
LAB_00afa8d6:
      auStackY_a8[2] = param_2;
      auStackY_a8[1] = param_1;
      auStackY_a8[0] = 0xafa8ec;
      pcStackY_9c = local_2c;
      uVar8 = (*(code *)&LAB_00483214_1)();
      if (uVar8 != 0) {
        auStackY_a8[2] = param_7;
        auStackY_a8[0] = 0xafa90d;
        auStackY_a8[1] = uVar12;
        pcStackY_9c = (char *)_Dst;
        local_34 = (void *)FUN_00aff17f();
        local_50 = -(uint)(local_34 != (void *)0x0) & uVar8;
        goto LAB_00afa921;
      }
    }
    local_50 = 0;
  }
LAB_00afa921:
  if (bVar1) {
    _free(_Dst);
  }
LAB_00afa949:
  if (local_2c != (char *)0x0) {
    _free(local_2c);
  }
  if (local_34 != (void *)0x0) {
    if (param_5 != local_34) {
      _free(local_34);
      return local_50;
    }
    return local_50;
  }
  return local_50;
}

