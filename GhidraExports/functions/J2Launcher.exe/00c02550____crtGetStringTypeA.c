// ___crtGetStringTypeA at 00c02550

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
  if (DAT_00421bc8 == 0) {
    iVar3 = FUN_004d45e8();
    if (iVar3 == 0) {
      iVar3 = FUN_0048a82d();
      if (iVar3 == 0x78) {
        DAT_00421bc8 = 2;
      }
    }
    else {
      DAT_00421bc8 = 1;
    }
  }
  if ((DAT_00421bc8 == 2) || (DAT_00421bc8 == 0)) {
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0xa0b292c4;
    }
    pWVar6 = (LPWORD)FUN_00c0346a();
    if (pWVar6 != (LPWORD)0xffffffff) {
      if (pWVar6 != _LpCharType) {
        aiStackY_60[2] = 0xc026d3;
        _Memory = (void *)FUN_00c034b1();
        if (_Memory == (void *)0x0) {
          return 0;
        }
      }
      BVar7 = FUN_00556878();
      if (_Memory != (void *)0x0) {
        aiStackY_60[2] = 0xc026fe;
        _free(_Memory);
        return BVar7;
      }
      return BVar7;
    }
  }
  else if (DAT_00421bc8 == 1) {
    local_28 = 0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0xa0b292c4;
    }
    aiStackY_60[2] = 0xc025ee;
    iVar3 = FUN_00408e55();
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
      aiStackY_60[2] = 0xc0260f;
      iVar1 = -(int)puVar4;
      puVar5 = &stack0xffffffac + iVar1;
      *(int *)((int)aiStackY_60 + iVar1 + 8) = iVar3 * 2;
      *(undefined4 *)((int)aiStackY_60 + iVar1 + 4) = 0;
      *(undefined1 **)((int)aiStackY_60 + iVar1) = &stack0xffffffac + iVar1;
      *(undefined4 *)((int)aDStackY_70 + iVar1 + 0xc) = 0xc02620;
      _memset(*(void **)((int)aiStackY_60 + iVar1),*(int *)((int)aiStackY_60 + iVar1 + 4),
              *(size_t *)((int)aiStackY_60 + iVar1 + 8));
      if (&stack0xffffffac == puVar4) {
        *(int *)((int)aiStackY_60 + iVar1 + 8) = iVar3;
        *(undefined4 *)((int)aiStackY_60 + iVar1 + 4) = 2;
        *(undefined4 *)((int)aiStackY_60 + iVar1) = 0xc0264a;
        puVar5 = (undefined1 *)FUN_00bfd111();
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
      *(undefined4 *)((int)aDStackY_70 + iVar1) = 0xc0266c;
      iVar3 = FUN_00408e55();
      if (iVar3 != 0) {
        *(int *)(puVar8 + -4) = _CchSrc;
        *(int *)(puVar8 + -8) = iVar3;
        *(undefined1 **)(puVar8 + -0xc) = puVar5;
        *(_locale_t *)(puVar8 + -0x10) = _Plocinfo;
        puVar9 = (undefined4 *)(puVar8 + -0x14);
        puVar8 = puVar8 + -0x14;
        *puVar9 = 0xc0267e;
        local_28 = FUN_004d45e8();
      }
      if (bVar2) {
        *(undefined1 **)(puVar8 + -4) = puVar5;
        *(undefined4 *)(puVar8 + -8) = 0xc0268d;
        _free(*(void **)(puVar8 + -4));
        return local_28;
      }
      return local_28;
    }
  }
  return 0;
}

