// _fclose at 006bc8ea

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _fclose
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

int __cdecl _fclose(FILE *_File)

{
  DWORD *pDVar1;
  int local_20;
  
  local_20 = -1;
  if (_File == (FILE *)0x0) {
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 0x16;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    local_20 = -1;
  }
  else if ((_File->_flag & 0x40) == 0) {
    FUN_006beaa3((uint)_File);
    local_20 = FUN_006bc878(_File);
    FUN_006bc95e();
  }
  else {
    _File->_flag = 0;
  }
  return local_20;
}

