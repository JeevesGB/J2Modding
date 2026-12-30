// doexit at 00b7465f

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x00b74713) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(HANDLE param_1,int param_2,int param_3)

{
  HANDLE hFile;
  BOOL unaff_EBX;
  LPDWORD unaff_ESI;
  LPOVERLAPPED unaff_EDI;
  LPCVOID in_stack_ffffffe4;
  DWORD in_stack_ffffffe8;
  LPDWORD in_stack_ffffffec;
  LPOVERLAPPED in_stack_fffffff0;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0xb7466b;
  __lock(8);
  uVar2 = 0;
  if (PTR_LAB_00459318 == &DAT_00000001) {
    hFile = (HANDLE)GetOverlappedResult(param_1,unaff_EDI,unaff_ESI,unaff_EBX);
    WriteFile(hFile,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec,in_stack_fffffff0);
  }
  _DAT_00459314 = 1;
  DAT_00459310 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_0045be48 != (undefined4 *)0x0) {
      while (DAT_0045be44 = DAT_0045be44 + -1, DAT_0045be48 <= DAT_0045be44) {
        if ((code *)*DAT_0045be44 != (code *)0x0) {
          (*(code *)*DAT_0045be44)();
        }
      }
    }
    __initterm(&DAT_00411038,uVar1,uVar2);
  }
  __initterm(&DAT_00411044,uVar1,uVar2);
  FUN_00b7470e(uVar1,0xffffffff);
  if (param_3 != 0) {
    return;
  }
  PTR_LAB_00459318 = &DAT_00000001;
  ___crtExitProcess((int)param_1);
  return;
}

