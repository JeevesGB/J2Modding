// FID_conflict:_vfwprintf at 005d98df

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _vfprintf
    _vfwprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__vfwprintf(FILE *_File,wchar_t *_Format,va_list _ArgList)

{
  int _Flag;
  int iVar1;
  
  __lock_file(_File);
  _Flag = __stbuf(_File);
  iVar1 = FUN_005dc462(_File,_Format,_ArgList);
  __ftbuf(_Flag,_File);
  FUN_005d9932();
  return iVar1;
}

