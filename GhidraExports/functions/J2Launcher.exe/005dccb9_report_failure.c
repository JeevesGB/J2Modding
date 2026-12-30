// report_failure at 005dccb9

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  FUN_005df5cb(1,0);
  (*(code *)PTR_FUN_00cc74ea)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

