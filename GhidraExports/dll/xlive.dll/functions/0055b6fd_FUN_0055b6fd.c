// FUN_0055b6fd at 0055b6fd

void FUN_0055b6fd(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  HANDLE hFindFile;
  undefined4 local_460;
  undefined1 local_45c [40];
  WCHAR local_434 [274];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((param_2 != (undefined4 *)0x0) && (0x47 < param_3)) {
    *param_2 = 0;
    iVar1 = FUN_0055b645(*(undefined4 *)(*(int *)(param_1 + 4) + 4),local_210);
    if (-1 < iVar1) {
      local_460 = 0;
      memset(local_45c,0,0x24c);
      hFindFile = FindFirstFileExW(local_210,FindExInfoStandard,&local_460,FindExSearchNameMatch,
                                   (LPVOID)0x0,0);
      if (hFindFile != (HANDLE)0xffffffff) {
        param_2[0xe] = local_460;
        iVar1 = WideCharToMultiByte(0xfde9,0,local_434,-1,(LPSTR)(param_2 + 0x10),param_3 - 0x40,
                                    (LPCSTR)0x0,(LPBOOL)0x0);
        if ((iVar1 == 0) || (param_2[0xf] = iVar1 + -1, param_4 == (undefined4 *)0x0)) {
          FindClose(hFindFile);
        }
        else {
          *param_4 = hFindFile;
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

