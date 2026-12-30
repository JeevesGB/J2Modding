// FUN_00505d2e at 00505d2e

DWORD FUN_00505d2e(LPCWSTR param_1,LPVOID param_2,DWORD *param_3)

{
  DWORD *pDVar1;
  uint uVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD local_8;
  
  pDVar1 = param_3;
  local_8 = 0;
  if (param_3 != (DWORD *)0x0) {
    *param_3 = 0;
  }
  SetLastError(0);
  param_3 = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (param_3 == (HANDLE)0xffffffff) {
    uVar2 = GetLastError();
    if (uVar2 == 0) {
      uVar2 = 0x507;
    }
    else if ((int)uVar2 < 1) {
      return uVar2;
    }
    return uVar2 & 0xffff | 0x80070000;
  }
  BVar3 = ReadFile(param_3,param_2,0x344,(LPDWORD)&param_1,(LPOVERLAPPED)0x0);
  if (BVar3 != 0) {
    if (param_1 == (LPCWSTR)0x344) {
      if (pDVar1 != (DWORD *)0x0) {
        SetLastError(0);
        DVar4 = GetFileSize(param_3,(LPDWORD)0x0);
        *pDVar1 = DVar4;
        if (DVar4 == 0xffffffff) {
          local_8 = GetLastError();
          if (local_8 == 0) {
            local_8 = 0x507;
          }
          else if ((int)local_8 < 1) goto LAB_00505de2;
          local_8 = local_8 & 0xffff | 0x80070000;
        }
      }
    }
    else {
      local_8 = 0x80070570;
    }
  }
LAB_00505de2:
  Ordinal_5251(param_3);
  return local_8;
}

