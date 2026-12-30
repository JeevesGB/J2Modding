// ___tmainCRTStartup at 004036e1

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___tmainCRTStartup
   
   Library: Visual Studio 2005 Release */

void ___tmainCRTStartup(void)

{
  HANDLE pvVar1;
  LPOSVERSIONINFOA lpVersionInformation;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_EBP;
  uint uVar6;
  DWORD DVar7;
  SIZE_T dwBytes;
  
  thunk_FUN_00cfe320(&DAT_0043e928,0x60);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  GetStartupInfoA((LPSTARTUPINFOA)(unaff_EBP + -0x70));
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  dwBytes = 0x94;
  DVar7 = 0;
  pvVar1 = GetProcessHeap();
  lpVersionInformation = HeapAlloc(pvVar1,DVar7,dwBytes);
  if (lpVersionInformation == (LPOSVERSIONINFOA)0x0) {
    fast_error_exit(0x12);
  }
  else {
    lpVersionInformation->dwOSVersionInfoSize = 0x94;
    BVar2 = GetVersionExA(lpVersionInformation);
    DVar7 = 0;
    if (BVar2 == 0) {
      pvVar1 = GetProcessHeap();
      HeapFree(pvVar1,DVar7,lpVersionInformation);
    }
    else {
      *(DWORD *)(unaff_EBP + -0x20) = lpVersionInformation->dwPlatformId;
      *(DWORD *)(unaff_EBP + -0x24) = lpVersionInformation->dwMajorVersion;
      *(DWORD *)(unaff_EBP + -0x28) = lpVersionInformation->dwMinorVersion;
      uVar6 = lpVersionInformation->dwBuildNumber & 0x7fff;
      pvVar1 = GetProcessHeap();
      HeapFree(pvVar1,DVar7,lpVersionInformation);
      DAT_00441ba4 = *(int *)(unaff_EBP + -0x20);
      if (DAT_00441ba4 != 2) {
        uVar6 = uVar6 | 0x8000;
      }
      DAT_00441bb0 = *(int *)(unaff_EBP + -0x24);
      _DAT_00441bb4 = *(int *)(unaff_EBP + -0x28);
      _DAT_00441bac = DAT_00441bb0 * 0x100 + _DAT_00441bb4;
      _DAT_00441ba8 = uVar6;
      uVar3 = check_managed_app();
      *(undefined4 *)(unaff_EBP + -0x20) = uVar3;
      iVar4 = thunk_FUN_00cfe350(1);
      if (iVar4 == 0) {
        fast_error_exit(0x1c);
      }
      iVar4 = __mtinit();
      if (iVar4 == 0) {
        fast_error_exit(0x10);
      }
      __RTC_Initialize();
      *(undefined4 *)(unaff_EBP + -4) = 1;
      iVar4 = FUN_00404b60();
      if (iVar4 < 0) {
        __amsg_exit(0x1b);
      }
      DAT_00443498 = GetCommandLineA();
      DAT_0044186c = ___crtGetEnvironmentStringsA();
      iVar4 = thunk_FUN_00cfd8d0();
      if (iVar4 < 0) {
        __amsg_exit(8);
      }
      iVar4 = FUN_004046ff();
      if (iVar4 < 0) {
        __amsg_exit(9);
      }
      iVar4 = __cinit(1);
      if (iVar4 != 0) {
        __amsg_exit(iVar4);
      }
      uVar3 = __wincmdln();
      if ((*(byte *)(unaff_EBP + -0x44) & 1) == 0) {
        uVar5 = 10;
      }
      else {
        uVar5 = *(undefined2 *)(unaff_EBP + -0x40);
      }
      iVar4 = FUN_00401000(0x400000,0,uVar3,uVar5);
      *(int *)(unaff_EBP + -0x1c) = iVar4;
      if (*(int *)(unaff_EBP + -0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        _exit(iVar4);
      }
      __cexit();
      *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
    }
  }
  FUN_00405415();
  return;
}

