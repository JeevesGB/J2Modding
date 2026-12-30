// __lseek at 006c9835

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2005 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  DWORD *pDVar1;
  int iVar2;
  long local_20;
  
  if (_FileHandle == -2) {
    pDVar1 = FUN_006bffb5();
    *pDVar1 = 0;
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_007e03e0)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_007e0400)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_007e0400)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          pDVar1 = FUN_006bffa2();
          *pDVar1 = 9;
          pDVar1 = FUN_006bffb5();
          *pDVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __lseek_nolock(_FileHandle,_Offset,_Origin);
        }
        FUN_006c9907();
        return local_20;
      }
    }
    pDVar1 = FUN_006bffb5();
    *pDVar1 = 0;
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 9;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return -1;
}

