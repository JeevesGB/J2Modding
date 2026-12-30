// _ftell at 005d9293

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _ftell
   
   Library: Visual Studio 2003 Release */

long __cdecl _ftell(FILE *_File)

{
  long lVar1;
  
  __lock_file(_File);
  lVar1 = __ftell_lk(_File);
  FUN_005d92ca();
  return lVar1;
}

