// FUN_004edee8 at 004edee8

DWORD FUN_004edee8(LPCWSTR param_1,undefined4 *param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  
  pvVar1 = CreateFileW(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  if (pvVar1 == (HANDLE)0xffffffff) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    *param_2 = pvVar1;
    DVar2 = 0;
  }
  return DVar2;
}

