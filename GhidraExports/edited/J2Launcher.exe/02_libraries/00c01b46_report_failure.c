// report_failure at 00c01b46

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  code *pcVar1;
  
  FUN_00c039d9(1,0);
  (*(code *)0x49a0a)(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

