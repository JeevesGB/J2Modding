// __NMSG_WRITE at 00404359

/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2005 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE hFile;
  uint uVar4;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  DWORD local_4;
  
  uVar4 = 0;
  do {
    if (param_1 == (&DAT_004404a8)[uVar4 * 2]) break;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x17);
  if (uVar4 < 0x17) {
    iVar2 = thunk_FUN_0103c00d(3);
    if ((iVar2 == 1) || ((iVar2 = thunk_FUN_0103c00d(3), iVar2 == 0 && (DAT_00440474 == 1)))) {
      hFile = GetStdHandle(0xfffffff4);
      if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
        lpOverlapped = (LPOVERLAPPED)0x0;
        lpNumberOfBytesWritten = &local_4;
        puVar1 = (undefined4 *)(uVar4 * 8 + 0x4404ac);
        DVar3 = thunk_FUN_00cfde10(*puVar1);
        WriteFile(hFile,(LPCVOID)*puVar1,DVar3,lpNumberOfBytesWritten,lpOverlapped);
      }
    }
    else if (param_1 != 0xfc) {
      iVar2 = thunk_FUN_00e1b00b(&DAT_00441be8,0x314,"Runtime Error!\n\nProgram: ");
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      DAT_00441d05 = 0;
      DVar3 = GetModuleFileNameA((HMODULE)0x0,&DAT_00441c01,0x104);
      if ((DVar3 == 0) &&
         (iVar2 = thunk_FUN_00e1b00b(&DAT_00441c01,0x2fb,"<program name unknown>"), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar2 = thunk_FUN_00cfde10(&DAT_00441c01);
      if (0x3c < iVar2 + 1U) {
        iVar2 = thunk_FUN_00cfde10(&DAT_00441c01);
        iVar2 = thunk_FUN_00cfe780(iVar2 + 0x441bc6,(int)&DAT_00441efc - (iVar2 + 0x441bc6),
                                   &DAT_0043d44c,3);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      iVar2 = thunk_FUN_01037009(&DAT_00441be8,0x314,&DAT_0043d448);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar2 = thunk_FUN_01037009(&DAT_00441be8,0x314,*(undefined4 *)(uVar4 * 8 + 0x4404ac));
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      ___crtMessageBoxA(&DAT_00441be8,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}

