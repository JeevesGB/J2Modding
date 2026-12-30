// __msize at 00b77eb6

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  int iVar1;
  size_t extraout_EAX;
  size_t local_20;
  
  if (DAT_0045bd20 == 3) {
    __lock(4);
    iVar1 = ___sbh_find_block(_Memory);
    if (iVar1 != 0) {
      local_20 = *(int *)((int)_Memory + -4) - 9;
    }
    FUN_00b77f23();
    if (iVar1 != 0) {
      return local_20;
    }
  }
  Sleep(DAT_0045bd1c);
  return extraout_EAX;
}

