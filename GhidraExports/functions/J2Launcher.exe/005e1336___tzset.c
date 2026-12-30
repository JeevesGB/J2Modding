// __tzset at 005e1336

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 2003 Release */

void __cdecl __tzset(void)

{
  __lock(6);
  __tzset_lk();
  FUN_005e1362();
  return;
}

