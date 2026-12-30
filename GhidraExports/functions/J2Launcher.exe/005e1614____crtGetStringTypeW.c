// ___crtGetStringTypeW at 005e1614

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 2003 Release */

undefined4
___crtGetStringTypeW
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
          int param_6)

{
  short *psVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int aiStack_88 [6];
  int aiStack_70 [3];
  int aiStack_64 [3];
  int iStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  int iStack_4c;
  undefined1 *puStack_48;
  undefined4 local_38;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined1 local_20 [4];
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00c6da18;
  uStack_c = 0x5e1620;
  if (DAT_00a12194 == 0) {
    puStack_48 = local_20;
    iStack_4c = 1;
    puStack_50 = &DAT_00c6cf9c;
    uStack_54 = 1;
    iStack_58 = 0x5e163e;
    iVar4 = (*DAT_00cc7582)();
    if (iVar4 == 0) {
      puStack_48 = (undefined1 *)0x5e1650;
      iVar4 = (*DAT_00cc7492)();
      if (iVar4 == 0x78) {
        DAT_00a12194 = 2;
      }
    }
    else {
      DAT_00a12194 = 1;
    }
  }
  if (DAT_00a12194 == 1) {
    puStack_48 = (undefined1 *)param_4;
    iStack_4c = param_3;
    puStack_50 = (undefined *)param_2;
    uStack_54 = param_1;
    iStack_58 = 0x5e167a;
    uVar5 = (*DAT_00cc7582)();
    return uVar5;
  }
  if ((DAT_00a12194 == 2) || (DAT_00a12194 == 0)) {
    bVar3 = false;
    bVar2 = false;
    if (param_6 == 0) {
      param_6 = DAT_00a1205c;
    }
    if (param_5 == 0) {
      param_5 = DAT_00a1206c;
    }
    puStack_48 = (undefined1 *)param_6;
    iStack_4c = 0x5e16b0;
    iVar4 = FUN_005dfd19();
    if ((param_5 != iVar4) && (iVar4 != -1)) {
      param_5 = iVar4;
    }
    puStack_48 = (undefined1 *)0x0;
    iStack_4c = 0;
    puStack_50 = (undefined *)0x0;
    uStack_54 = 0;
    iStack_58 = param_3;
    aiStack_64[2] = param_2;
    aiStack_64[1] = 0;
    aiStack_64[0] = param_5;
    aiStack_70[2] = 0x5e16d2;
    iVar4 = (*DAT_00cc74fe)();
    if (iVar4 != 0) {
      local_8 = (undefined *)0x0;
      puVar6 = (undefined1 *)(iVar4 + 3U & 0xfffffffc);
      aiStack_70[2] = 0x5e16f2;
      iVar7 = -(int)puVar6;
      local_28 = (undefined1 *)((int)aiStack_64 + iVar7);
      local_1c = (undefined1 *)((int)aiStack_64 + iVar7);
      *(int *)((int)aiStack_70 + iVar7 + 8) = iVar4;
      *(undefined4 *)((int)aiStack_70 + iVar7 + 4) = 0;
      *(int *)((int)aiStack_70 + iVar7) = (int)aiStack_64 + iVar7;
      *(undefined4 *)((int)aiStack_88 + iVar7 + 0x14) = 0x5e1702;
      _memset(*(void **)((int)aiStack_70 + iVar7),*(int *)((int)aiStack_70 + iVar7 + 4),
              *(size_t *)((int)aiStack_70 + iVar7 + 8));
      local_8 = (undefined *)0xffffffff;
      if (aiStack_64 == (int *)puVar6) {
        *(int *)((int)aiStack_70 + iVar7 + 8) = iVar4;
        *(undefined4 *)((int)aiStack_70 + iVar7 + 4) = 1;
        *(undefined4 *)((int)aiStack_70 + iVar7) = 0x5e1733;
        local_28 = (undefined1 *)FUN_005d9d78();
        if (local_28 == (undefined1 *)0x0) {
          return 0;
        }
        bVar3 = true;
      }
      *(undefined4 *)((int)aiStack_70 + iVar7 + 8) = 0;
      *(undefined4 *)((int)aiStack_70 + iVar7 + 4) = 0;
      *(int *)((int)aiStack_70 + iVar7) = iVar4;
      *(undefined1 **)((int)aiStack_88 + iVar7 + 0x14) = local_28;
      *(int *)((int)aiStack_88 + iVar7 + 0x10) = param_3;
      *(undefined4 *)((int)aiStack_88 + iVar7 + 0xc) = param_2;
      *(undefined4 *)((int)aiStack_88 + iVar7 + 8) = 0;
      *(int *)((int)aiStack_88 + iVar7 + 4) = param_5;
      puVar9 = (undefined1 *)((int)aiStack_88 + iVar7);
      *(undefined4 *)((int)aiStack_88 + iVar7) = 0x5e1755;
      iVar7 = (*DAT_00cc74fe)();
      puVar6 = puVar9;
      if (iVar7 != 0) {
        puVar8 = (undefined1 *)(iVar4 * 2 + 5U & 0xfffffffc);
        *(undefined4 *)(puVar9 + -4) = 0x5e176f;
        iVar7 = -(int)puVar8;
        local_24 = puVar9 + iVar7;
        puVar6 = puVar9 + iVar7;
        local_1c = puVar9 + iVar7;
        local_8 = (undefined *)0xffffffff;
        if (puVar9 == puVar8) {
          *(int *)(puVar9 + iVar7 + -4) = iVar4 * 2 + 2;
          *(undefined4 *)(puVar9 + iVar7 + -8) = 0x5e17a8;
          local_24 = _malloc(*(size_t *)(puVar9 + iVar7 + -4));
          if (local_24 == (undefined1 *)0x0) goto LAB_005e181f;
          bVar2 = true;
        }
        if (param_6 == 0) {
          param_6 = DAT_00a1205c;
        }
        psVar1 = (short *)(local_24 + param_3 * 2);
        *psVar1 = -1;
        psVar1[-1] = -1;
        *(undefined1 **)(puVar9 + iVar7 + -4) = local_24;
        *(int *)(puVar9 + iVar7 + -8) = iVar4;
        *(undefined1 **)(puVar9 + iVar7 + -0xc) = local_28;
        *(undefined4 *)(puVar9 + iVar7 + -0x10) = param_1;
        *(int *)(puVar9 + iVar7 + -0x14) = param_6;
        puVar6 = puVar9 + iVar7 + -0x18;
        *(undefined4 *)(puVar9 + iVar7 + -0x18) = 0x5e17e7;
        local_38 = (*DAT_00cc757e)();
        if ((psVar1[-1] == -1) || (*psVar1 != -1)) {
          local_38 = 0;
        }
        else {
          *(int *)(puVar6 + -4) = param_3 * 2;
          *(undefined1 **)(puVar6 + -8) = local_24;
          *(undefined4 *)(puVar6 + -0xc) = param_4;
          *(undefined4 *)(puVar6 + -0x10) = 0x5e1805;
          FUN_005d7900();
        }
        if (bVar2) {
          *(undefined1 **)(puVar6 + -4) = local_24;
          *(undefined4 *)(puVar6 + -8) = 0x5e181c;
          _free(*(void **)(puVar6 + -4));
        }
      }
LAB_005e181f:
      if (bVar3) {
        *(undefined1 **)(puVar6 + -4) = local_28;
        *(undefined4 *)(puVar6 + -8) = 0x5e182c;
        _free(*(void **)(puVar6 + -4));
        return local_38;
      }
      return local_38;
    }
  }
  return 0;
}

