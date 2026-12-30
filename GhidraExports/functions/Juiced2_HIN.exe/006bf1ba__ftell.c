// _ftell at 006bf1ba

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _ftell
   
   Library: Visual Studio 2005 Release */

long __cdecl _ftell(FILE *_File)

{
  DWORD *pDVar1;
  long lVar2;
  
  if (_File == (FILE *)0x0) {
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0x16;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    lVar2 = -1;
  }
  else {
    FUN_006beaa3((uint)_File);
    lVar2 = __ftell_nolock(_File);
    FUN_006bf21e();
  }
  return lVar2;
}

