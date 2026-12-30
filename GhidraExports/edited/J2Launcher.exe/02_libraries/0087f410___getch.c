// __getch at 0087f410

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __getch
   
   Library: Visual Studio 2003 Release */

int __cdecl __getch(void)

{
  int iVar1;
  
  __lock(3);
  iVar1 = __getch_lk();
  FUN_0087f442();
  return iVar1;
}

