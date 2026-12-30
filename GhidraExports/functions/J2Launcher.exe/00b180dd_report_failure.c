// report_failure at 00b180dd

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  FUN_00b1a1fb(1,0);
  switchD_00409f6c::caseD_2(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

