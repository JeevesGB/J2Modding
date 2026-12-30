// FUN_006cc5c2 at 006cc5c2

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_006cc5c2(void)

{
  char cVar1;
  char cVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  errno_t eVar6;
  UINT CodePage;
  char *_Str1;
  size_t sVar7;
  DWORD DVar8;
  int *piVar9;
  long lVar10;
  char *pcVar11;
  int local_34;
  int local_30;
  long local_2c;
  int local_28;
  undefined **local_24;
  int local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_007631d8;
  uStack_c = 0x6cc5ce;
  local_30 = 0;
  local_20[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_24 = (undefined **)0x0;
  __lock(7);
  local_8 = (undefined *)0x0;
  local_24 = FUN_006ccf61();
  iVar5 = FUN_006ccf1b(local_20);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar6 = __get_daylight(&local_28);
  if (eVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  eVar6 = __get_dstbias(&local_2c);
  if (eVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  CodePage = ____lc_codepage_func();
  DAT_007981a4 = 0;
  DAT_0076682c = 0xffffffff;
  DAT_00766820 = 0xffffffff;
  _Str1 = __getenv_helper_nolock("TZ");
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_007981a8 != (char *)0x0) {
      _free(DAT_007981a8);
      DAT_007981a8 = (char *)0x0;
    }
    DVar8 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_007980f8);
    if (DVar8 != 0xffffffff) {
      DAT_007981a4 = 1;
      local_20[0] = DAT_007980f8 * 0x3c;
      if (DAT_0079813e != 0) {
        local_20[0] = local_20[0] + DAT_0079814c * 0x3c;
      }
      if ((DAT_00798192 == 0) || (DAT_007981a0 == 0)) {
        local_28 = 0;
        local_2c = 0;
      }
      else {
        local_28 = 1;
        local_2c = (DAT_007981a0 - DAT_0079814c) * 0x3c;
      }
      iVar5 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_007980fc,-1,*local_24,0x3f,(LPCSTR)0x0,
                                  &local_34);
      if ((iVar5 == 0) || (local_34 != 0)) {
        **local_24 = 0;
      }
      else {
        (*local_24)[0x3f] = 0;
      }
      iVar5 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_00798150,-1,local_24[1],0x3f,(LPCSTR)0x0,
                                  &local_34);
      if ((iVar5 == 0) || (local_34 != 0)) {
        *local_24[1] = 0;
      }
      else {
        local_24[1][0x3f] = 0;
      }
    }
  }
  else {
    if (DAT_007981a8 != (char *)0x0) {
      iVar5 = _strcmp(_Str1,DAT_007981a8);
      if (iVar5 == 0) goto LAB_006cc7de;
      if (DAT_007981a8 != (char *)0x0) {
        _free(DAT_007981a8);
      }
    }
    sVar7 = _strlen(_Str1);
    DAT_007981a8 = __malloc_crt(sVar7 + 1);
    if (DAT_007981a8 != (char *)0x0) {
      pcVar11 = _Str1;
      sVar7 = _strlen(_Str1);
      eVar6 = _strcpy_s(DAT_007981a8,sVar7 + 1,pcVar11);
      if (eVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_006cc7e5;
    }
  }
LAB_006cc7de:
  local_30 = 1;
LAB_006cc7e5:
  iVar4 = local_20[0];
  piVar9 = FUN_006ccf5b();
  iVar5 = local_28;
  *piVar9 = iVar4;
  piVar9 = FUN_006ccf4f();
  lVar10 = local_2c;
  *piVar9 = iVar5;
  piVar9 = FUN_006ccf55();
  *piVar9 = lVar10;
  local_8 = (undefined *)0xfffffffe;
  FUN_006cc871();
  ppuVar3 = local_24;
  if (local_30 == 0) {
    eVar6 = _strncpy_s(*local_24,0x40,_Str1,3);
    if (eVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    pcVar11 = _Str1 + 3;
    cVar1 = *pcVar11;
    if (cVar1 == '-') {
      pcVar11 = _Str1 + 4;
    }
    lVar10 = _atol(pcVar11);
    local_20[0] = lVar10 * 0xe10;
    for (; (cVar2 = *pcVar11, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        pcVar11 = pcVar11 + 1) {
    }
    if (*pcVar11 == ':') {
      pcVar11 = pcVar11 + 1;
      lVar10 = _atol(pcVar11);
      local_20[0] = local_20[0] + lVar10 * 0x3c;
      for (; ('/' < *pcVar11 && (*pcVar11 < ':')); pcVar11 = pcVar11 + 1) {
      }
      if (*pcVar11 == ':') {
        pcVar11 = pcVar11 + 1;
        lVar10 = _atol(pcVar11);
        local_20[0] = local_20[0] + lVar10;
        for (; ('/' < *pcVar11 && (*pcVar11 < ':')); pcVar11 = pcVar11 + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      local_20[0] = -local_20[0];
    }
    local_28 = (int)*pcVar11;
    if (local_28 == 0) {
      *ppuVar3[1] = 0;
    }
    else {
      eVar6 = _strncpy_s(ppuVar3[1],0x40,pcVar11,3);
      if (eVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    iVar4 = local_20[0];
    piVar9 = FUN_006ccf5b();
    iVar5 = local_28;
    *piVar9 = iVar4;
    piVar9 = FUN_006ccf4f();
    *piVar9 = iVar5;
  }
  return;
}

