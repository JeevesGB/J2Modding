// FUN_005384ef at 005384ef

DWORD FUN_005384ef(DWORD *param_1,DWORD *param_2,int param_3)

{
  DWORD DVar1;
  
  if (*param_1 == 0x3e5) {
    if ((param_3 == 0) || ((HANDLE)param_1[3] == (HANDLE)0x0)) {
      return 0x3e4;
    }
    DVar1 = WaitForSingleObjectEx((HANDLE)param_1[3],0xffffffff,0);
    if (DVar1 == 0xffffffff) {
      DVar1 = GetLastError();
      return DVar1;
    }
  }
  if (param_2 != (DWORD *)0x0) {
    *param_2 = param_1[1];
  }
  return *param_1;
}

