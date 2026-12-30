// FUN_0088f9da at 0088f9da

void FUN_0088f9da(LPCWSTR param_1,undefined4 param_2)

{
  int iVar1;
  HANDLE hFile;
  DWORD local_b4 [2];
  LPVOID local_ac;
  CHAR local_a8 [96];
  CHAR local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_b4[1] = 0;
  local_ac = (LPVOID)0x0;
  iVar1 = FUN_0055a424("customgamertiles",param_2,3,0,0,0,0,0,0);
  if (iVar1 == 0) {
    WideCharToMultiByte(0,0,param_1,-1,local_48,0x40,(LPCSTR)0x0,(LPBOOL)0x0);
    FUN_00547ca0(local_a8,0x60,"customgamertiles:\\%s",local_48);
    hFile = CreateFileA(local_a8,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      local_b4[0] = GetFileSize(hFile,(LPDWORD)0x0);
      if (local_b4[0] - 1 < 0x4000) {
        local_ac = (LPVOID)FUN_00543191(local_b4[0]);
        if (local_ac != (LPVOID)0x0) {
          ReadFile(hFile,local_ac,local_b4[0],local_b4,(LPOVERLAPPED)0x0);
          FUN_005431b5(local_ac);
        }
      }
      Ordinal_5251(hFile);
    }
    FUN_0055a02e("customgamertiles",0);
  }
  FUN_0045228a();
  return;
}

