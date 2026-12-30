// FID_conflict:_wprintf at 00bfba2e

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    _printf
    _wprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict__wprintf(char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  __lock_file2(1,&DAT_0041f360);
  _Flag = __stbuf((FILE *)&DAT_0041f360);
  iVar1 = FUN_00bfd9f0(&DAT_0041f360,_Format,&stack0x00000008);
  __ftbuf(_Flag,(FILE *)&DAT_0041f360);
  FUN_00bfba89();
  return iVar1;
}

