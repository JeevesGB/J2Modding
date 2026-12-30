// ___crtGetStringTypeA at 00b793e5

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
  FARPROC pFVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined1 *puVar6;
  LPWORD pWVar7;
  BOOL extraout_EAX;
  undefined1 *puVar8;
  void *_Memory;
  DWORD aDStackY_78 [4];
  int aiStackY_68 [3];
  LPWORD pWStackY_5c;
  undefined1 *puVar9;
  _OVERLAPPED *lpOverlapped;
  FARPROC local_28;
  _OVERLAPPED local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0040e4f0;
  uStack_c = 0xb793f1;
  _Memory = (void *)0x0;
  if (DAT_00459630 == 0) {
    lpOverlapped = &local_20;
    puVar9 = &DAT_00000001;
    pFVar3 = GetProcAddress((HMODULE)&DAT_00000001,&DAT_0040dc74);
    if (pFVar3 == (FARPROC)0x0) {
      BVar4 = ConnectNamedPipe(puVar9,lpOverlapped);
      if (BVar4 == 0x78) {
        DAT_00459630 = 2;
      }
    }
    else {
      DAT_00459630 = 1;
    }
  }
  if ((DAT_00459630 == 2) || (DAT_00459630 == 0)) {
    if (_Code_page == 0) {
      _Code_page = DAT_00459618;
    }
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = DAT_00459628;
    }
    pWVar7 = (LPWORD)FUN_00b790e1();
    if (pWVar7 != (LPWORD)0xffffffff) {
      if (pWVar7 != _LpCharType) {
        aiStackY_68[2] = 0xb79568;
        pWStackY_5c = _LpCharType;
        _Memory = (void *)FUN_00b79128();
        _DWInfoType = (DWORD)_Memory;
        if (_Memory == (void *)0x0) {
          return 0;
        }
      }
      pWStackY_5c = (LPWORD)0xb79587;
      RaiseException(_Code_page,(DWORD)_Plocinfo,_DWInfoType,(ULONG_PTR *)_LpSrcStr);
      if (_Memory != (void *)0x0) {
        _free(_Memory);
        return extraout_EAX;
      }
      return extraout_EAX;
    }
  }
  else if (DAT_00459630 == 1) {
    local_28 = (FARPROC)0x0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = DAT_00459628;
    }
    pWStackY_5c = _LpCharType;
    aiStackY_68[2] = 0xb79483;
    DVar5 = GetLastError();
    if (DVar5 != 0) {
      local_8 = (undefined *)0x0;
      puVar9 = (undefined1 *)(DVar5 * 2 + 3 & 0xfffffffc);
      aiStackY_68[2] = 0xb794a4;
      iVar1 = -(int)puVar9;
      puVar6 = (undefined1 *)((int)&pWStackY_5c + iVar1);
      local_20.InternalHigh = (ULONG_PTR)((int)&pWStackY_5c + iVar1);
      *(DWORD *)((int)aiStackY_68 + iVar1 + 8) = DVar5 * 2;
      *(undefined4 *)((int)aiStackY_68 + iVar1 + 4) = 0;
      *(int *)((int)aiStackY_68 + iVar1) = (int)&pWStackY_5c + iVar1;
      *(undefined4 *)((int)aDStackY_78 + iVar1 + 0xc) = 0xb794b5;
      _memset(*(void **)((int)aiStackY_68 + iVar1),*(int *)((int)aiStackY_68 + iVar1 + 4),
              *(size_t *)((int)aiStackY_68 + iVar1 + 8));
      local_8 = (undefined *)0xffffffff;
      if (&pWStackY_5c == (LPWORD *)puVar9) {
        *(DWORD *)((int)aiStackY_68 + iVar1 + 8) = DVar5;
        *(undefined4 *)((int)aiStackY_68 + iVar1 + 4) = 2;
        *(undefined4 *)((int)aiStackY_68 + iVar1) = 0xb794df;
        puVar6 = (undefined1 *)FUN_00b78763();
        if (puVar6 == (undefined1 *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(DWORD *)((int)aiStackY_68 + iVar1 + 8) = DVar5;
      *(undefined1 **)((int)aiStackY_68 + iVar1 + 4) = puVar6;
      *(LPCSTR *)((int)aiStackY_68 + iVar1) = _LpSrcStr;
      *(DWORD *)((int)aDStackY_78 + iVar1 + 0xc) = _DWInfoType;
      *(undefined4 *)((int)aDStackY_78 + iVar1 + 8) = 1;
      *(LPWORD *)((int)aDStackY_78 + iVar1 + 4) = _LpCharType;
      puVar8 = (undefined1 *)((int)aDStackY_78 + iVar1);
      *(undefined4 *)((int)aDStackY_78 + iVar1) = 0xb79501;
      DVar5 = GetLastError();
      puVar9 = puVar8;
      if (DVar5 != 0) {
        *(int *)(puVar8 + -4) = _CchSrc;
        *(DWORD *)(puVar8 + -8) = DVar5;
        *(undefined1 **)(puVar8 + -0xc) = puVar6;
        *(_locale_t *)(puVar8 + -0x10) = _Plocinfo;
        puVar9 = puVar8 + -0x14;
        *(undefined4 *)(puVar8 + -0x14) = 0xb79513;
        local_28 = GetProcAddress(*(HMODULE *)(puVar8 + -0x10),*(LPCSTR *)(puVar8 + -0xc));
      }
      if (bVar2) {
        *(undefined1 **)(puVar9 + -4) = puVar6;
        *(undefined4 *)(puVar9 + -8) = 0xb79522;
        _free(*(void **)(puVar9 + -4));
        return (BOOL)local_28;
      }
      return (BOOL)local_28;
    }
  }
  return 0;
}

