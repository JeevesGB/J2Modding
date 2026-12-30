// ___tmainCRTStartup at 00406e30

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___tmainCRTStartup
   
   Library: Visual Studio 2005 Release */

int ___tmainCRTStartup(void)

{
  HANDLE pvVar1;
  LPOSVERSIONINFOA lpVersionInformation;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  SIZE_T dwBytes;
  _STARTUPINFOA local_74;
  DWORD local_2c;
  DWORD local_28;
  DWORD local_24;
  int local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x406e3c;
  local_8 = 0;
  GetStartupInfoA(&local_74);
  local_8 = 0xfffffffe;
  dwBytes = 0x94;
  DVar5 = 0;
  pvVar1 = GetProcessHeap();
  lpVersionInformation = HeapAlloc(pvVar1,DVar5,dwBytes);
  if (lpVersionInformation == (LPOSVERSIONINFOA)0x0) {
    fast_error_exit(0x12);
  }
  else {
    lpVersionInformation->dwOSVersionInfoSize = 0x94;
    BVar2 = GetVersionExA(lpVersionInformation);
    DVar5 = 0;
    if (BVar2 != 0) {
      local_24 = lpVersionInformation->dwPlatformId;
      local_28 = lpVersionInformation->dwMajorVersion;
      local_2c = lpVersionInformation->dwMinorVersion;
      uVar4 = lpVersionInformation->dwBuildNumber & 0x7fff;
      pvVar1 = GetProcessHeap();
      HeapFree(pvVar1,DVar5,lpVersionInformation);
      if (local_24 != 2) {
        uVar4 = uVar4 | 0x8000;
      }
      _DAT_00416550 = local_28 * 0x100 + local_2c;
      DAT_00416548 = local_24;
      DAT_00416554 = local_28;
      _DAT_00416558 = local_2c;
      _DAT_0041654c = uVar4;
      local_24 = check_managed_app();
      iVar3 = __heap_init();
      if (iVar3 == 0) {
        fast_error_exit(0x1c);
      }
      iVar3 = __mtinit();
      if (iVar3 == 0) {
        fast_error_exit(0x10);
      }
      __RTC_Initialize();
      local_8 = 1;
      iVar3 = __ioinit();
      if (iVar3 < 0) {
        __amsg_exit(0x1b);
      }
      DAT_0041814c = GetCommandLineA();
      DAT_0041658c = ___crtGetEnvironmentStringsA();
      iVar3 = __setargv();
      if (iVar3 < 0) {
        __amsg_exit(8);
      }
      iVar3 = __setenvp();
      if (iVar3 < 0) {
        __amsg_exit(9);
      }
      iVar3 = __cinit(1);
      if (iVar3 != 0) {
        __amsg_exit(iVar3);
      }
      __wincmdln();
      local_20 = FUN_00405d20((HINSTANCE)&IMAGE_DOS_HEADER_00400000);
      if (local_24 != 0) {
        __cexit();
        return local_20;
      }
                    /* WARNING: Subroutine does not return */
      _exit(local_20);
    }
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,DVar5,lpVersionInformation);
  }
  return 0xff;
}

