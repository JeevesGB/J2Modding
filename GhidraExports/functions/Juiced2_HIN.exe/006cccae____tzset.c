// ___tzset at 006cccae

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tzset
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl ___tzset(void)

{
  if (DAT_007981ac == 0) {
    __lock(6);
    if (DAT_007981ac == 0) {
      FUN_006cc5c2();
      DAT_007981ac = DAT_007981ac + 1;
    }
    FUN_006cccf4();
  }
  return;
}

