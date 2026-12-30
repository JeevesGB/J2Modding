// ___crtGetStringTypeA at 00b18c22

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  DWORD aDStackY_80 [4];
  int aiStackY_70 [3];
  BOOL local_28;
  
  _Memory = (void *)0x0;
  if (DAT_0040d31c == 0) {
    iVar3 = switchD_0040a119::caseD_2();
    if (iVar3 == 0) {
      iVar3 = (*_caseD_1)();
      if (iVar3 == 0x78) {
        DAT_0040d31c = 2;
      }
    }
    else {
      DAT_0040d31c = 1;
    }
  }
  if ((DAT_0040d31c == 2) || (DAT_0040d31c == 0)) {
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0x3010100;
    }
    pWVar6 = (LPWORD)FUN_00b19896();
    if (pWVar6 != (LPWORD)0xffffffff) {
      if (pWVar6 != _LpCharType) {
        aiStackY_70[2] = 0xb18da5;
        _Memory = (void *)FUN_00b198dd();
        if (_Memory == (void *)0x0) {
          return 0;
        }
      }
      BVar7 = switchD_0040a119::caseD_1();
      if (_Memory != (void *)0x0) {
        aiStackY_70[2] = 0xb18dd0;
        _free(_Memory);
        return BVar7;
      }
      return BVar7;
    }
  }
  else if (DAT_0040d31c == 1) {
    local_28 = 0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = (LPWORD)0x3010100;
    }
    aiStackY_70[2] = 0xb18cc0;
    iVar3 = (*(code *)0xa2209524)();
    if (iVar3 != 0) {
      puVar4 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
      aiStackY_70[2] = 0xb18ce1;
      iVar1 = -(int)puVar4;
      puVar5 = &stack0xffffff9c + iVar1;
      *(int *)((int)aiStackY_70 + iVar1 + 8) = iVar3 * 2;
      *(undefined4 *)((int)aiStackY_70 + iVar1 + 4) = 0;
      *(undefined1 **)((int)aiStackY_70 + iVar1) = &stack0xffffff9c + iVar1;
      *(undefined4 *)((int)aDStackY_80 + iVar1 + 0xc) = 0xb18cf2;
      _memset(*(void **)((int)aiStackY_70 + iVar1),*(int *)((int)aiStackY_70 + iVar1 + 4),
              *(size_t *)((int)aiStackY_70 + iVar1 + 8));
      if (&stack0xffffff9c == puVar4) {
        *(int *)((int)aiStackY_70 + iVar1 + 8) = iVar3;
        *(undefined4 *)((int)aiStackY_70 + iVar1 + 4) = 2;
        *(undefined4 *)((int)aiStackY_70 + iVar1) = 0xb18d1c;
        puVar5 = (undefined1 *)FUN_00b17cc8();
        if (puVar5 == (undefined1 *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)((int)aiStackY_70 + iVar1 + 8) = iVar3;
      *(undefined1 **)((int)aiStackY_70 + iVar1 + 4) = puVar5;
      *(LPCSTR *)((int)aiStackY_70 + iVar1) = _LpSrcStr;
      *(DWORD *)((int)aDStackY_80 + iVar1 + 0xc) = _DWInfoType;
      *(undefined4 *)((int)aDStackY_80 + iVar1 + 8) = 1;
      *(LPWORD *)((int)aDStackY_80 + iVar1 + 4) = _LpCharType;
      puVar8 = (undefined1 *)((int)aDStackY_80 + iVar1);
      *(undefined4 *)((int)aDStackY_80 + iVar1) = 0xb18d3e;
      iVar3 = (*(code *)0xa2209524)();
      if (iVar3 != 0) {
        *(int *)(puVar8 + -4) = _CchSrc;
        *(int *)(puVar8 + -8) = iVar3;
        *(undefined1 **)(puVar8 + -0xc) = puVar5;
        *(_locale_t *)(puVar8 + -0x10) = _Plocinfo;
        puVar9 = (undefined4 *)(puVar8 + -0x14);
        puVar8 = puVar8 + -0x14;
        *puVar9 = 0xb18d50;
        local_28 = switchD_0040a119::caseD_2();
      }
      if (bVar2) {
        *(undefined1 **)(puVar8 + -4) = puVar5;
        *(undefined4 *)(puVar8 + -8) = 0xb18d5f;
        _free(*(void **)(puVar8 + -4));
        return local_28;
      }
      return local_28;
    }
  }
  return 0;
}

