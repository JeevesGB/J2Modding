// ___crtLCMapStringW at 005e0673

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtLCMapStringW
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  LPCWSTR pWVar4;
  undefined1 *puVar5;
  int iVar6;
  size_t sVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int in_stack_0000001c;
  int aiStackY_88 [9];
  int aiStackY_64 [2];
  LPCWSTR pWStackY_5c;
  DWORD DStackY_58;
  LPCWSTR pWStackY_54;
  int iStackY_50;
  LPWSTR pWStackY_4c;
  LPCWSTR pWStackY_48;
  undefined1 *local_38;
  size_t local_28;
  undefined1 *local_20;
  
  if (DAT_00a120b4 == 0) {
    pWStackY_48 = (LPCWSTR)0x0;
    pWStackY_4c = (LPWSTR)0x0;
    iStackY_50 = 1;
    pWStackY_54 = (LPCWSTR)&DAT_00c6cf9c;
    DStackY_58 = 0x100;
    pWStackY_5c = (LPCWSTR)0x0;
    aiStackY_64[1] = 0x5e06a0;
    iVar3 = (*DAT_00cc757a)();
    if (iVar3 == 0) {
      pWStackY_48 = L"\xf883畸윊됅ꄠȀ";
      iVar3 = (*DAT_00cc7492)();
      if (iVar3 == 0x78) {
        DAT_00a120b4 = 2;
      }
    }
    else {
      DAT_00a120b4 = 1;
    }
  }
  pWVar4 = _LpSrcStr;
  iVar3 = _CchSrc;
  if (0 < _CchSrc) {
    do {
      iVar3 = iVar3 + -1;
      if (*pWVar4 == L'\0') goto LAB_005e06db;
      pWVar4 = pWVar4 + 1;
    } while (iVar3 != 0);
    iVar3 = -1;
LAB_005e06db:
    _CchSrc = _CchSrc + (-1 - iVar3);
  }
  if (DAT_00a120b4 == 1) {
    pWStackY_48 = (LPCWSTR)_CchDest;
    pWStackY_4c = _LpDestStr;
    iStackY_50 = _CchSrc;
    pWStackY_54 = _LpSrcStr;
    DStackY_58 = _DWMapFlag;
    pWStackY_5c = _LocaleName;
    aiStackY_64[1] = 0x5e0704;
    iVar3 = (*DAT_00cc757a)();
    return iVar3;
  }
  if ((DAT_00a120b4 == 2) || (DAT_00a120b4 == 0)) {
    local_28 = 0;
    bVar2 = false;
    bVar1 = false;
    if (_LocaleName == (LPCWSTR)0x0) {
      _LocaleName = DAT_00a1205c;
    }
    if (in_stack_0000001c == 0) {
      in_stack_0000001c = DAT_00a1206c;
    }
    pWStackY_48 = _LocaleName;
    pWStackY_4c = L"㥙⁅ࡴ\xf883瓿褃⁅卓卓痿４ၵｓ⁵ᗿ瓾Ì䖉㯠痃㌇\xe9c0Ŗ";
    iVar3 = FUN_005dfd19();
    if ((in_stack_0000001c != iVar3) && (iVar3 != -1)) {
      in_stack_0000001c = iVar3;
    }
    pWStackY_48 = (LPCWSTR)0x0;
    pWStackY_4c = (LPWSTR)0x0;
    iStackY_50 = 0;
    pWStackY_54 = (LPCWSTR)0x0;
    DStackY_58 = _CchSrc;
    pWStackY_5c = _LpSrcStr;
    aiStackY_64[1] = 0;
    aiStackY_64[0] = in_stack_0000001c;
    aiStackY_88[8] = 0x5e075f;
    iVar3 = (*DAT_00cc74fe)();
    if (iVar3 != 0) {
      puVar5 = (undefined1 *)(iVar3 + 3U & 0xfffffffc);
      aiStackY_88[8] = 0x5e077b;
      iVar6 = -(int)puVar5;
      local_20 = (undefined1 *)((int)aiStackY_64 + iVar6);
      if (aiStackY_64 == (int *)puVar5) {
        *(int *)((int)aiStackY_88 + iVar6 + 0x20) = iVar3;
        *(undefined4 *)((int)aiStackY_88 + iVar6 + 0x1c) = 0x5e07ae;
        local_20 = _malloc(*(size_t *)((int)aiStackY_88 + iVar6 + 0x20));
        if (local_20 == (void *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(undefined4 *)((int)aiStackY_88 + iVar6 + 0x20) = 0;
      *(undefined4 *)((int)aiStackY_88 + iVar6 + 0x1c) = 0;
      *(int *)((int)aiStackY_88 + iVar6 + 0x18) = iVar3;
      *(undefined1 **)((int)aiStackY_88 + iVar6 + 0x14) = local_20;
      *(int *)((int)aiStackY_88 + iVar6 + 0x10) = _CchSrc;
      *(LPCWSTR *)((int)aiStackY_88 + iVar6 + 0xc) = _LpSrcStr;
      *(undefined4 *)((int)aiStackY_88 + iVar6 + 8) = 0;
      *(int *)((int)aiStackY_88 + iVar6 + 4) = in_stack_0000001c;
      puVar8 = (undefined1 *)((int)aiStackY_88 + iVar6);
      *(undefined4 *)((int)aiStackY_88 + iVar6) = 0x5e07d1;
      iVar6 = (*DAT_00cc74fe)();
      puVar5 = puVar8;
      if (iVar6 != 0) {
        *(undefined4 *)(puVar8 + -4) = 0;
        *(undefined4 *)(puVar8 + -8) = 0;
        *(int *)(puVar8 + -0xc) = iVar3;
        *(undefined1 **)(puVar8 + -0x10) = local_20;
        *(DWORD *)(puVar8 + -0x14) = _DWMapFlag;
        *(LPCWSTR *)(puVar8 + -0x18) = _LocaleName;
        puVar9 = puVar8 + -0x1c;
        *(undefined4 *)(puVar8 + -0x1c) = 0x5e07ed;
        sVar7 = (*DAT_00cc7576)();
        puVar5 = puVar9;
        if (sVar7 != 0) {
          puVar5 = (undefined1 *)(sVar7 + 3 & 0xfffffffc);
          *(undefined4 *)(puVar9 + -4) = 0x5e0808;
          iVar6 = -(int)puVar5;
          local_38 = puVar9 + iVar6;
          if (puVar9 == puVar5) {
            uRamfffffff8 = 0x5e0837;
            sRamfffffffc = sVar7;
            local_38 = _malloc(sVar7);
            puVar5 = puVar9 + iVar6;
            if (local_38 == (undefined1 *)0x0) goto LAB_005e08a6;
            bVar1 = true;
          }
          *(size_t *)(puVar9 + iVar6 + -4) = sVar7;
          *(undefined1 **)(puVar9 + iVar6 + -8) = local_38;
          *(int *)(puVar9 + iVar6 + -0xc) = iVar3;
          *(undefined1 **)(puVar9 + iVar6 + -0x10) = local_20;
          *(DWORD *)(puVar9 + iVar6 + -0x14) = _DWMapFlag;
          *(LPCWSTR *)(puVar9 + iVar6 + -0x18) = _LocaleName;
          puVar10 = puVar9 + iVar6 + -0x1c;
          *(undefined4 *)(puVar9 + iVar6 + -0x1c) = 0x5e0859;
          iVar3 = (*DAT_00cc7576)();
          puVar5 = puVar10;
          if (iVar3 != 0) {
            if ((_DWMapFlag & 0x400) == 0) {
              if (_CchDest == 0) {
                *(undefined4 *)(puVar10 + -4) = 0;
                *(undefined4 *)(puVar10 + -8) = 0;
              }
              else {
                *(int *)(puVar10 + -4) = _CchDest;
                *(LPWSTR *)(puVar10 + -8) = _LpDestStr;
              }
              *(size_t *)(puVar10 + -0xc) = sVar7;
              *(undefined1 **)(puVar10 + -0x10) = local_38;
              *(undefined4 *)(puVar10 + -0x14) = 1;
              *(int *)(puVar10 + -0x18) = in_stack_0000001c;
              puVar11 = puVar10 + -0x1c;
              *(undefined4 *)(puVar10 + -0x1c) = 0x5e089e;
              local_28 = (*DAT_00cc756e)();
              puVar5 = puVar11;
            }
            else {
              local_28 = sVar7;
              if (_CchDest != 0) {
                if (_CchDest < (int)sVar7) {
                  sVar7 = _CchDest;
                }
                *(size_t *)(puVar10 + -4) = sVar7;
                *(undefined1 **)(puVar10 + -8) = local_38;
                *(LPWSTR *)(puVar10 + -0xc) = _LpDestStr;
                *(undefined4 *)(puVar10 + -0x10) = 0x5e087d;
                _strncpy(*(char **)(puVar10 + -0xc),*(char **)(puVar10 + -8),
                         *(size_t *)(puVar10 + -4));
              }
            }
          }
        }
      }
LAB_005e08a6:
      if (bVar1) {
        *(undefined1 **)(puVar5 + -4) = local_38;
        *(undefined4 *)(puVar5 + -8) = 0x5e08b1;
        _free(*(void **)(puVar5 + -4));
      }
      if (bVar2) {
        *(undefined1 **)(puVar5 + -4) = local_20;
        *(undefined4 *)(puVar5 + -8) = 0x5e08bf;
        _free(*(void **)(puVar5 + -4));
        return local_28;
      }
      return local_28;
    }
  }
  return 0;
}

