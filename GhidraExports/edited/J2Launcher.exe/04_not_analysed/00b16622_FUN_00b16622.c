// FUN_00b16622 at 00b16622

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00b16622(uint param_1,uint param_2,char *param_3,int param_4,void *param_5,int param_6,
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
  uint auStackY_90 [3];
  char *pcStackY_84;
  uint uStack_74;
  uint uStack_70;
  char *pcStack_6c;
  undefined4 *puStack_68;
  void *pvStack_64;
  uint uStack_60;
  uint local_50;
  void *local_34;
  char *local_2c;
  undefined1 *local_24;
  undefined1 *local_20;
  
  if (RtlUnwind_exref == (code *)0x0) {
    uStack_60 = 0;
    pvStack_64 = (void *)0x0;
    puStack_68 = (undefined4 *)0x1;
    pcStack_6c = &DAT_0040aa94;
    uStack_70 = 0x100;
    uStack_74 = 0;
    iVar3 = (*(code *)0xff8b0040)();
    if (iVar3 == 0) {
      uStack_60 = 0xb16661;
      iVar3 = (*_caseD_1)();
      if (iVar3 == 0x78) {
        RtlUnwind_exref = (code *)0x2;
      }
    }
    else {
      RtlUnwind_exref = (code *)&DAT_00000001;
    }
  }
  pcVar4 = param_3;
  iVar3 = param_4;
  if (0 < param_4) {
    do {
      iVar3 = iVar3 + -1;
      if (*pcVar4 == '\0') goto LAB_00b16688;
      pcVar4 = pcVar4 + 1;
    } while (iVar3 != 0);
    iVar3 = -1;
LAB_00b16688:
    param_4 = param_4 + (-1 - iVar3);
  }
  if ((RtlUnwind_exref != (code *)0x2) && (RtlUnwind_exref != (code *)0x0)) {
    if (RtlUnwind_exref == (code *)&DAT_00000001) {
      uVar12 = 0;
      bVar2 = false;
      bVar1 = false;
      if (param_7 == 0) {
        param_7 = 0x3010100;
      }
      uStack_60 = 0;
      pvStack_64 = (void *)0x0;
      puStack_68 = (undefined4 *)param_4;
      pcStack_6c = param_3;
      uStack_70 = (uint)(param_8 != 0) * 8 + 1;
      uStack_74 = param_7;
      iVar3 = (*(code *)0xa2209524)();
      if (iVar3 != 0) {
        puVar5 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
        iVar6 = -(int)puVar5;
        local_20 = (undefined1 *)((int)&uStack_74 + iVar6);
        if (&uStack_74 == (uint *)puVar5) {
          *(int *)(&stack0xffffff88 + iVar6) = iVar3 * 2;
          *(undefined4 *)(&stack0xffffff84 + iVar6) = 0xb16741;
          local_20 = _malloc(*(size_t *)(&stack0xffffff88 + iVar6));
          if (local_20 == (void *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffff88 + iVar6) = iVar3;
        *(undefined1 **)(&stack0xffffff84 + iVar6) = local_20;
        *(int *)(&stack0xffffff80 + iVar6) = param_4;
        *(char **)((int)&pcStackY_84 + iVar6) = param_3;
        *(undefined4 *)((int)auStackY_90 + iVar6 + 8) = 1;
        *(uint *)((int)auStackY_90 + iVar6 + 4) = param_7;
        puVar9 = (undefined1 *)((int)auStackY_90 + iVar6);
        *(undefined4 *)((int)auStackY_90 + iVar6) = 0xb16769;
        iVar6 = (*(code *)0xa2209524)();
        puVar5 = puVar9;
        if (iVar6 != 0) {
          *(undefined4 *)(puVar9 + -4) = 0;
          *(undefined4 *)(puVar9 + -8) = 0;
          *(int *)(puVar9 + -0xc) = iVar3;
          *(undefined1 **)(puVar9 + -0x10) = local_20;
          *(uint *)(puVar9 + -0x14) = param_2;
          *(uint *)(puVar9 + -0x18) = param_1;
          puVar10 = puVar9 + -0x1c;
          *(undefined4 *)(puVar9 + -0x1c) = 0xb16783;
          uVar12 = (*(code *)0xff8b0040)();
          puVar5 = puVar10;
          if (uVar12 != 0) {
            if ((param_2 & 0x400) == 0) {
              puVar7 = (undefined1 *)(uVar12 * 2 + 3 & 0xfffffffc);
              *(undefined4 *)(puVar10 + -4) = 0xb167d8;
              iVar6 = -(int)puVar7;
              local_24 = puVar10 + iVar6;
              puVar5 = puVar10 + iVar6;
              if (puVar10 == puVar7) {
                *(uint *)(puVar10 + iVar6 + -4) = uVar12 * 2;
                *(undefined4 *)(puVar10 + iVar6 + -8) = 0xb1680f;
                local_24 = _malloc(*(size_t *)(puVar10 + iVar6 + -4));
                if (local_24 == (undefined1 *)0x0) goto LAB_00b16857;
                bVar1 = true;
              }
              *(uint *)(puVar10 + iVar6 + -4) = uVar12;
              *(undefined1 **)(puVar10 + iVar6 + -8) = local_24;
              *(int *)(puVar10 + iVar6 + -0xc) = iVar3;
              *(undefined1 **)(puVar10 + iVar6 + -0x10) = local_20;
              *(uint *)(puVar10 + iVar6 + -0x14) = param_2;
              *(uint *)(puVar10 + iVar6 + -0x18) = param_1;
              puVar5 = puVar10 + iVar6 + -0x1c;
              *(undefined4 *)(puVar10 + iVar6 + -0x1c) = 0xb16832;
              iVar3 = (*(code *)0xff8b0040)();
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
                *puVar11 = 0xb16855;
                uVar12 = (*(code *)0x90c3c95f)();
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
              *(undefined4 *)(puVar10 + -0x1c) = 0xb167be;
              (*(code *)0xff8b0040)();
            }
          }
        }
LAB_00b16857:
        if (bVar1) {
          *(undefined1 **)(puVar5 + -4) = local_24;
          *(undefined4 *)(puVar5 + -8) = 0xb16864;
          _free(*(void **)(puVar5 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar5 + -4) = local_20;
          *(undefined4 *)(puVar5 + -8) = 0xb16872;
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
    param_1 = 0x3030300;
  }
  if (param_7 == 0) {
    param_7 = 0x3010100;
  }
  uStack_60 = param_1;
  pvStack_64 = (void *)0xb168a7;
  uVar12 = FUN_00b19896();
  if (uVar12 == 0xffffffff) {
    return 0;
  }
  if (uVar12 == param_7) {
    uStack_60 = param_6;
    pvStack_64 = param_5;
    puStack_68 = (undefined4 *)param_4;
    pcStack_6c = param_3;
    uStack_70 = param_2;
    uStack_74 = param_1;
    local_50 = (*(code *)0xfffca5f3)();
    goto LAB_00b169cc;
  }
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  puStack_68 = &param_4;
  pcStack_6c = param_3;
  uStack_74 = param_7;
  uStack_70 = uVar12;
  local_2c = (char *)FUN_00b198dd();
  if (local_2c == (char *)0x0) {
    return 0;
  }
  uStack_60 = 0;
  pvStack_64 = (void *)0x0;
  puStack_68 = (undefined4 *)param_4;
  uStack_70 = param_2;
  uStack_74 = param_1;
  pcStack_6c = local_2c;
  _Size = (*(code *)0xfffca5f3)();
  if (_Size != 0) {
    _Dst = &uStack_74;
    pcStackY_84 = (char *)0xb16919;
    _memset(&uStack_74,0,_Size);
    if (&stack0x00000000 == (undefined1 *)0x74) {
      _Dst = _malloc(_Size);
      if (_Dst != (uint *)0x0) {
        pcStackY_84 = (char *)0xb1694f;
        _memset(_Dst,0,_Size);
        bVar1 = true;
        goto LAB_00b16959;
      }
    }
    else {
LAB_00b16959:
      auStackY_90[2] = param_2;
      auStackY_90[1] = param_1;
      auStackY_90[0] = 0xb1696f;
      pcStackY_84 = local_2c;
      uVar8 = (*(code *)0xfffca5f3)();
      if (uVar8 != 0) {
        auStackY_90[2] = param_7;
        auStackY_90[0] = 0xb16990;
        auStackY_90[1] = uVar12;
        pcStackY_84 = (char *)_Dst;
        local_34 = (void *)FUN_00b198dd();
        local_50 = -(uint)(local_34 != (void *)0x0) & uVar8;
        goto LAB_00b169a4;
      }
    }
    local_50 = 0;
  }
LAB_00b169a4:
  if (bVar1) {
    _free(_Dst);
  }
LAB_00b169cc:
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

