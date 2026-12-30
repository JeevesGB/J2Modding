// report_failure at 00b78150

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  LPDWORD unaff_EBX;
  DWORD unaff_ESI;
  LPVOID unaff_EDI;
  LPOVERLAPPED in_stack_ffffffe4;
  
  FUN_00b79a8f(1,0);
  ReadFile((HANDLE)0x3,unaff_EDI,unaff_ESI,unaff_EBX,in_stack_ffffffe4);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

