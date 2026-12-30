// __commit at 006c5c76

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2005 Release */

int __cdecl __commit(int _FileHandle)

{
  DWORD *pDVar1;
  HANDLE hFile;
  BOOL BVar2;
  int iVar3;
  DWORD local_20;
  
  if (_FileHandle == -2) {
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_007e03e0)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)(iVar3 + 4 + (&DAT_007e0400)[_FileHandle >> 5]) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(iVar3 + 4 + (&DAT_007e0400)[_FileHandle >> 5]) & 1) != 0) {
          hFile = (HANDLE)__get_osfhandle(_FileHandle);
          BVar2 = FlushFileBuffers(hFile);
          if (BVar2 == 0) {
            local_20 = GetLastError();
          }
          else {
            local_20 = 0;
          }
          if (local_20 == 0) goto LAB_006c5d38;
          pDVar1 = FUN_006bffb5();
          *pDVar1 = local_20;
        }
        pDVar1 = FUN_006bffa2();
        *pDVar1 = 9;
        local_20 = 0xffffffff;
LAB_006c5d38:
        FUN_006c5d4d();
        return local_20;
      }
    }
    pDVar1 = FUN_006bffa2();
    *pDVar1 = 9;
    FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return -1;
}

