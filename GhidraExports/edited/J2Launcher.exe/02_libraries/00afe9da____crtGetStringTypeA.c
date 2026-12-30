// ___crtGetStringTypeA at 00afe9da

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 2003 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  LPWORD pWVar6;
  BOOL BVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  void *_Memory;
  DWORD aDStackY_70 [4];
  int aiStackY_60 [3];
  BOOL local_28;
  
  _Memory = (void *)0x0;
  if (DAT_00423e14 == 0) {
    iVar3 = FUN_006089a8();
    if (iVar3 == 0) {
      iVar3 = thunk_FUN_006d4cd5();
      if (iVar3 == 0x78) {
        DAT_00423e14 = 2;
      }
    }
    else {
      DAT_00423e14 = 1;
    }
  }
  if ((DAT_00423e14 == 2) || (DAT_00423e14 == 0)) {
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0x4ac9da9;
    }
    pWVar6 = (LPWORD)FUN_00aff138();
    if (pWVar6 != (LPWORD)0xffffffff) {
      if (pWVar6 != _LpCharType) {
        aiStackY_60[2] = 0xafeb5d;
        _Memory = (void *)FUN_00aff17f();
        if (_Memory == (void *)0x0) {
          return 0;
        }
      }
      BVar7 = FUN_0049d215();
      if (_Memory != (void *)0x0) {
        aiStackY_60[2] = 0xafeb88;
        _free(_Memory);
        return BVar7;
      }
      return BVar7;
    }
  }
  else if (DAT_00423e14 == 1) {
    local_28 = 0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0x4ac9da9;
    }
    aiStackY_60[2] = 0xafea78;
    iVar3 = FUN_00696fae();
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
      aiStackY_60[2] = 0xafea99;
      iVar1 = -(int)puVar4;
      puVar5 = &stack0xffffffac + iVar1;
      *(int *)((int)aiStackY_60 + iVar1 + 8) = iVar3 * 2;
      *(undefined4 *)((int)aiStackY_60 + iVar1 + 4) = 0;
      *(undefined1 **)((int)aiStackY_60 + iVar1) = &stack0xffffffac + iVar1;
      *(undefined4 *)((int)aDStackY_70 + iVar1 + 0xc) = 0xafeaaa;
      _memset(*(void **)((int)aiStackY_60 + iVar1),*(int *)((int)aiStackY_60 + iVar1 + 4),
              *(size_t *)((int)aiStackY_60 + iVar1 + 8));
      if (&stack0xffffffac == puVar4) {
        *(int *)((int)aiStackY_60 + iVar1 + 8) = iVar3;
        *(undefined4 *)((int)aiStackY_60 + iVar1 + 4) = 2;
        *(undefined4 *)((int)aiStackY_60 + iVar1) = 0xafead4;
        puVar5 = (undefined1 *)FUN_00af8945();
        if (puVar5 == (undefined1 *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)((int)aiStackY_60 + iVar1 + 8) = iVar3;
      *(undefined1 **)((int)aiStackY_60 + iVar1 + 4) = puVar5;
      *(LPCSTR *)((int)aiStackY_60 + iVar1) = _LpSrcStr;
      *(DWORD *)((int)aDStackY_70 + iVar1 + 0xc) = _DWInfoType;
      *(undefined4 *)((int)aDStackY_70 + iVar1 + 8) = 1;
      *(LPWORD *)((int)aDStackY_70 + iVar1 + 4) = _LpCharType;
      puVar8 = (undefined1 *)((int)aDStackY_70 + iVar1);
      *(undefined4 *)((int)aDStackY_70 + iVar1) = 0xafeaf6;
      iVar3 = FUN_00696fae();
      if (iVar3 != 0) {
        *(int *)(puVar8 + -4) = _CchSrc;
        *(int *)(puVar8 + -8) = iVar3;
        *(undefined1 **)(puVar8 + -0xc) = puVar5;
        *(_locale_t *)(puVar8 + -0x10) = _Plocinfo;
        puVar9 = (undefined4 *)(puVar8 + -0x14);
        puVar8 = puVar8 + -0x14;
        *puVar9 = 0xafeb08;
        local_28 = FUN_006089a8();
      }
      if (bVar2) {
        *(undefined1 **)(puVar8 + -4) = puVar5;
        *(undefined4 *)(puVar8 + -8) = 0xafeb17;
        _free(*(void **)(puVar8 + -4));
        return local_28;
      }
      return local_28;
    }
  }
  return 0;
}

