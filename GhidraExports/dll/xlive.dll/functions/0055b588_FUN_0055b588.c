// FUN_0055b588 at 0055b588

void FUN_0055b588(HANDLE param_1,int param_2,uint param_3)

{
  BOOL BVar1;
  int iVar2;
  _WIN32_FIND_DATAW local_258;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (0x47 < param_3)) {
    local_258.dwFileAttributes = 0;
    memset(&local_258.ftCreationTime,0,0x24c);
    BVar1 = FindNextFileW(param_1,&local_258);
    if (BVar1 == 1) {
      *(DWORD *)(param_2 + 0x38) = local_258.dwFileAttributes;
      iVar2 = WideCharToMultiByte(0xfde9,0,local_258.cFileName,-1,(LPSTR)(param_2 + 0x40),
                                  param_3 - 0x40,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar2 != 0) {
        *(int *)(param_2 + 0x3c) = iVar2 + -1;
      }
    }
  }
  FUN_0045228a();
  return;
}

