// FUN_00b71881 at 00b71881

undefined4 FUN_00b71881(LPFILETIME param_1,undefined4 *param_2)

{
  int extraout_EAX;
  UINT UVar1;
  DWORD DVar2;
  
  GetSystemTimeAsFileTime(param_1);
  if (extraout_EAX == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0x14;
    }
    return 0;
  }
  if ((param_1[7].dwLowDateTime == 0) || (param_2 == (undefined4 *)0x0)) {
    *param_2 = 0x17;
  }
  else {
    UVar1 = SetHandleCount(param_1[7].dwLowDateTime);
    if (UVar1 == 0) {
      DVar2 = GetFileType((HANDLE)param_1[7].dwLowDateTime);
      TlsGetValue(param_1[7].dwLowDateTime);
      if (DVar2 != 0) {
        *param_2 = 0;
        return 1;
      }
      *param_2 = 0x15;
    }
    else {
      *param_2 = 0x16;
    }
  }
  return 0;
}

