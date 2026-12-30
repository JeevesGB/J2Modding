// FUN_004e801e at 004e801e

DWORD FUN_004e801e(LPCWSTR param_1,uint *param_2,undefined4 *param_3)

{
  uint *_Dst;
  DWORD DVar1;
  LPWSTR pWVar2;
  HANDLE pvVar3;
  int iVar4;
  undefined *puVar5;
  STRSAFE_PCNZWCH psz;
  STRSAFE_PCNZWCH pwVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;
  
  *param_3 = 0xffffffff;
  _Dst = (uint *)FUN_00543191(0x7ec);
  if (_Dst == (uint *)0x0) {
    return 0x8007000e;
  }
  memset(_Dst,0,0x7ec);
  puVar7 = _Dst + 0xa4;
  for (iVar4 = 0x20; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0xffffffff;
    puVar7 = puVar7 + 1;
  }
  if (param_2 == (uint *)0x0) {
    _Dst[0x158] = 0x20;
  }
  else {
    *_Dst = *_Dst | *param_2;
    if (param_2[0x83] < 0x20) {
      _Dst[0x158] = param_2[0x83];
    }
    else {
      _Dst[0x158] = 0x20;
    }
    psz = (STRSAFE_PCNZWCH)(_Dst + 0x159);
    pwVar6 = psz;
    puVar7 = param_2;
    for (iVar4 = 0x82; puVar7 = puVar7 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *(uint *)pwVar6 = *puVar7;
      pwVar6 = pwVar6 + 2;
    }
    if (*psz != L'\0') {
      puVar7 = _Dst + 0x1db;
      do {
        *puVar7 = (uint)psz;
        StringCchLengthW(psz,0x104 - ((int)psz + (-0x564 - (int)_Dst) >> 1),(size_t *)&param_2);
        psz = psz + (int)param_2 + 1;
        puVar7 = puVar7 + 1;
      } while (*psz != L'\0');
    }
  }
  SetLastError(0);
  DVar1 = GetFullPathNameW(param_1,0x104,(LPWSTR)(_Dst + 2),(LPWSTR *)0x0);
  if (DVar1 == 0) {
    DVar1 = GetLastError();
    bVar9 = (int)DVar1 < 0;
    bVar8 = DVar1 == 0;
    if (bVar8) {
LAB_004e81b3:
      DVar1 = 0x507;
    }
    else {
LAB_004e811b:
      if (bVar8 || bVar9) goto LAB_004e81d8;
    }
LAB_004e81bc:
    DVar1 = DVar1 & 0xffff | 0x80070000;
  }
  else {
    if (0x104 < DVar1) {
      DVar1 = 0xa1;
      bVar9 = false;
      bVar8 = false;
      goto LAB_004e811b;
    }
    pWVar2 = PathAddBackslashW((LPWSTR)(_Dst + 2));
    _Dst[0x84] = (uint)pWVar2;
    if (pWVar2 == (LPWSTR)0x0) {
      DVar1 = 0x8000ffff;
      goto LAB_004e813f;
    }
    puVar5 = (undefined *)_Dst[0x1db];
    if (puVar5 == (undefined *)0x0) {
      puVar5 = &DAT_004025b4;
    }
    DVar1 = FID_conflict__StringCchCopyW_12
                      (pWVar2,0x104 - ((int)pWVar2 + (-8 - (int)_Dst) >> 1),puVar5);
    if ((int)DVar1 < 0) goto LAB_004e813f;
    SetLastError(0);
    pvVar3 = FindFirstFileW((LPCWSTR)(_Dst + 2),(LPWIN32_FIND_DATAW)(_Dst + 0xc4));
    _Dst[0xa4] = (uint)pvVar3;
    if (pvVar3 == (HANDLE)0xffffffff) {
      DVar1 = GetLastError();
      if (DVar1 == 0) goto LAB_004e81b3;
      if (0 < (int)DVar1) goto LAB_004e81bc;
    }
    else {
      *(undefined2 *)_Dst[0x84] = 0;
      *_Dst = *_Dst | 1;
    }
  }
LAB_004e81d8:
  if (-1 < (int)DVar1) {
    *param_3 = _Dst;
    return DVar1;
  }
LAB_004e813f:
  if ((HANDLE)_Dst[0xa4] != (HANDLE)0xffffffff) {
    FindClose((HANDLE)_Dst[0xa4]);
  }
  FUN_005431b5(_Dst);
  return DVar1;
}

