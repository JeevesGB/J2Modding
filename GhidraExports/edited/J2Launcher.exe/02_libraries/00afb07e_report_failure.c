// report_failure at 00afb07e

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  FUN_00affab3(1,0);
  FUN_0041d46d(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

