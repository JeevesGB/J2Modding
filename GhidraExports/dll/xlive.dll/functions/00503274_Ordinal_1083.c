// Ordinal_1083 at 00503274

DWORD Ordinal_1083(DWORD *param_1,DWORD *param_2,int param_3)

{
  DWORD DVar1;
  
                    /* 0x103274  1083   */
  if (param_1 == (DWORD *)0x0) {
    return 0x57;
  }
  if (*param_1 == 0x3e5) {
    if ((param_3 == 0) || ((HANDLE)param_1[3] == (HANDLE)0x0)) {
      DVar1 = 0x102;
    }
    else {
      DVar1 = WaitForSingleObject((HANDLE)param_1[3],0xffffffff);
    }
    if (DVar1 == 0x102) {
      return 0x3e4;
    }
    if (DVar1 != 0) {
      DVar1 = GetLastError();
      return DVar1;
    }
  }
  if (param_2 != (DWORD *)0x0) {
    *param_2 = param_1[1];
  }
  return *param_1;
}

