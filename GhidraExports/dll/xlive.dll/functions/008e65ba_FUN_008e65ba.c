// FUN_008e65ba at 008e65ba

void FUN_008e65ba(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  HANDLE hFile;
  DWORD *pDVar4;
  DWORD local_414 [64];
  DWORD local_314;
  _FILETIME local_310;
  DWORD local_308;
  undefined1 local_304 [504];
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_008e6125(local_304);
  if (iVar1 < 0) {
    DVar2 = FUN_008e61e0();
  }
  else {
    DVar2 = FUN_008e60c0(local_304);
  }
  if (-1 < (int)DVar2) {
    FUN_00547ca0(local_10c,0x104,"accesstimes:\\%0I64X\\",param_1,param_2);
    BVar3 = CreateDirectoryA(local_10c,(LPSECURITY_ATTRIBUTES)0x0);
    if (BVar3 == 0) {
      DVar2 = GetLastError();
      if (0 < (int)DVar2) {
        DVar2 = DVar2 & 0xffff | 0x80070000;
      }
      if (DVar2 == 0x800700b7) {
        DVar2 = 0;
      }
    }
    if (-1 < (int)DVar2) {
      FUN_00547ca0(local_10c,0x104,"accesstimes:\\%0I64X\\%08X",param_1,param_2,param_3);
      hFile = CreateFileA(local_10c,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,(HANDLE)0x0);
      if (hFile != (HANDLE)0xffffffff) {
        memset(local_414,0,0x100);
        ReadFile(hFile,local_414,0x100,&local_314,(LPOVERLAPPED)0x0);
        GetSystemTimeAsFileTime(&local_310);
        local_308 = 0;
        pDVar4 = local_414;
        do {
          if ((param_4 & 1 << ((byte)local_308 & 0x1f)) != 0) {
            *pDVar4 = local_310.dwLowDateTime;
            pDVar4[1] = local_310.dwHighDateTime;
          }
          local_308 = local_308 + 1;
          pDVar4 = pDVar4 + 2;
        } while ((int)local_308 < 0x20);
        DVar2 = SetFilePointer(hFile,0,(PLONG)0x0,0);
        if (DVar2 != 0xffffffff) {
          WriteFile(hFile,local_414,0x100,&local_308,(LPOVERLAPPED)0x0);
        }
        Ordinal_5251(hFile);
      }
    }
    FUN_008e63d2();
  }
  FUN_0045228a();
  return;
}

