// FUN_00547cc4 at 00547cc4

uint FUN_00547cc4(LPCWSTR param_1,DWORD *param_2)

{
  HANDLE pvVar1;
  uint uVar2;
  DWORD DVar3;
  LPVOID pvVar4;
  
  param_2[1] = 0xffffffff;
  param_2[2] = 0;
  param_2[3] = 0;
  SetLastError(0);
  pvVar1 = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  param_2[1] = (DWORD)pvVar1;
  if (pvVar1 != (HANDLE)0xffffffff) {
    SetLastError(0);
    DVar3 = GetFileSize((HANDLE)param_2[1],(LPDWORD)0x0);
    *param_2 = DVar3;
    if (DVar3 != 0xffffffff) {
      SetLastError(0);
      pvVar1 = CreateFileMappingW((HANDLE)param_2[1],(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCWSTR)0x0);
      param_2[2] = (DWORD)pvVar1;
      if (pvVar1 != (HANDLE)0x0) {
        SetLastError(0);
        pvVar4 = MapViewOfFile((HANDLE)param_2[2],4,0,0,0);
        param_2[3] = (DWORD)pvVar4;
        if (pvVar4 != (LPVOID)0x0) {
          return 0;
        }
      }
    }
  }
  uVar2 = GetLastError();
  if (uVar2 == 0) {
    uVar2 = 0x507;
  }
  FUN_00547c3c(param_2);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  return uVar2;
}

