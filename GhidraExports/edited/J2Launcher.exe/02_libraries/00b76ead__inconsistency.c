// _inconsistency at 00b76ead

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    void __cdecl _inconsistency(void)
   
   Library: Visual Studio 2003 Release */

void __cdecl _inconsistency(void)

{
  if (DAT_004574fc != (code *)0x0) {
    (*DAT_004574fc)();
  }
  terminate();
  return;
}

