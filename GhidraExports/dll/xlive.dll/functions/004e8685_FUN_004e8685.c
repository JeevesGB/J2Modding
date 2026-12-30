// FUN_004e8685 at 004e8685

void FUN_004e8685(undefined4 param_1,undefined4 param_2)

{
  size_t sVar1;
  int iVar2;
  BOOL BVar3;
  HRESULT HVar4;
  LPWSTR pWVar5;
  WCHAR *pszPath;
  LPWSTR local_a38;
  size_t local_a34;
  WCHAR local_a30 [780];
  WCHAR local_418 [260];
  WCHAR local_210;
  WCHAR aWStack_20e [259];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FID_conflict__StringCchCopyW_12(&local_210,0x104,param_1);
  if ((-1 < iVar2) && (iVar2 = FUN_004e7c99(&local_210), -1 < iVar2)) {
    SetLastError(0);
    BVar3 = PathFileExistsW(&local_210);
    if (BVar3 == 0) {
      GetLastError();
    }
    else {
      iVar2 = FUN_004e8469(local_418);
      if ((((-1 < iVar2) && (BVar3 = PathIsPrefixW(local_418,&local_210), BVar3 != 0)) &&
          (HVar4 = StringCchLengthW(local_418,0x104,&local_a34), sVar1 = local_a34, -1 < HVar4)) &&
         (1 < local_a34)) {
        local_a34 = 0;
        if (aWStack_20e + sVar1 != (WCHAR *)0x0) {
          local_a38 = local_a30;
          pszPath = aWStack_20e + sVar1;
          do {
            if ((*pszPath == L'\0') || (2 < local_a34)) break;
            if (HVar4 < 0) goto LAB_004e8710;
            pWVar5 = PathFindNextComponentW(pszPath);
            if ((pWVar5 != (LPWSTR)0x0) &&
               (HVar4 = StringCchCopyNW((ushort *)local_a38,0x104,(ushort *)pszPath,
                                        (int)pWVar5 - (int)pszPath >> 1), -1 < HVar4)) {
              PathRemoveBackslashW(local_a38);
              local_a34 = local_a34 + 1;
              local_a38 = local_a38 + 0x104;
            }
            pszPath = pWVar5;
          } while (pWVar5 != (LPWSTR)0x0);
        }
        if ((-1 < HVar4) && (local_a34 == 3)) {
          FUN_004e7980(local_a30,param_2);
        }
      }
    }
  }
LAB_004e8710:
  FUN_0045228a();
  return;
}

