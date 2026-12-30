// ___tmainCRTStartup at 00401341

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___tmainCRTStartup
   
   Library: Visual Studio 2005 Release */

int ___tmainCRTStartup(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  LPOSVERSIONINFOA lpVersionInformation;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  DWORD DVar9;
  SIZE_T dwBytes;
  
  dwBytes = 0x94;
  DVar9 = 0;
  pvVar4 = GetProcessHeap();
  lpVersionInformation = HeapAlloc(pvVar4,DVar9,dwBytes);
  if (lpVersionInformation == (LPOSVERSIONINFOA)0x0) {
    fast_error_exit(0x12);
  }
  else {
    lpVersionInformation->dwOSVersionInfoSize = 0x94;
    BVar5 = GetVersionExA(lpVersionInformation);
    DVar9 = 0;
    if (BVar5 != 0) {
      DVar1 = lpVersionInformation->dwPlatformId;
      DVar2 = lpVersionInformation->dwMajorVersion;
      DVar3 = lpVersionInformation->dwMinorVersion;
      uVar8 = lpVersionInformation->dwBuildNumber & 0x7fff;
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,DVar9,lpVersionInformation);
      if (DVar1 != 2) {
        uVar8 = uVar8 | 0x8000;
      }
      _DAT_0040b044 = DVar2 * 0x100 + DVar3;
      DAT_0040b03c = DVar1;
      _DAT_0040b040 = uVar8;
      DAT_0040b048 = DVar2;
      _DAT_0040b04c = DVar3;
      iVar6 = check_managed_app();
      iVar7 = __heap_init();
      if (iVar7 == 0) {
        fast_error_exit(0x1c);
      }
      iVar7 = __mtinit();
      if (iVar7 == 0) {
        fast_error_exit(0x10);
      }
      __RTC_Initialize();
      iVar7 = __ioinit();
      if (iVar7 < 0) {
        __amsg_exit(0x1b);
      }
      DAT_0040b8b8 = GetCommandLineA();
      DAT_0040ad00 = ___crtGetEnvironmentStringsA();
      iVar7 = __setargv();
      if (iVar7 < 0) {
        __amsg_exit(8);
      }
      iVar7 = __setenvp();
      if (iVar7 < 0) {
        __amsg_exit(9);
      }
      iVar7 = __cinit(1);
      if (iVar7 != 0) {
        __amsg_exit(iVar7);
      }
      _DAT_0040b060 = DAT_0040b05c;
      iVar7 = FUN_00401000(DAT_0040b050,DAT_0040b054);
      if (iVar6 != 0) {
        __cexit();
        return iVar7;
      }
                    /* WARNING: Subroutine does not return */
      _exit(iVar7);
    }
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,DVar9,lpVersionInformation);
  }
  return 0xff;
}

