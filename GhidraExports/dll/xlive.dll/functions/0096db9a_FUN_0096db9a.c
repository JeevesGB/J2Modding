// FUN_0096db9a at 0096db9a

DWORD FUN_0096db9a(undefined4 param_1,short *param_2,LPVOID param_3)

{
  DWORD DVar1;
  BOOL BVar2;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)0x0;
  if ((param_2 == (short *)0x0) || (*param_2 == 0)) {
    DVar1 = 0x80300012;
  }
  else {
    DVar1 = FUN_0093ebe7(&local_8,param_2);
    if (-1 < (int)DVar1) {
      DVar1 = FUN_0096db76(local_8);
      if (-1 < (int)DVar1) {
        BVar2 = GetFileAttributesExW(local_8,GetFileExInfoStandard,param_3);
        if (BVar2 == 0) {
          DVar1 = GetLastError();
          if (0 < (int)DVar1) {
            DVar1 = DVar1 & 0xffff | 0x80070000;
          }
        }
        else {
          DVar1 = 0;
        }
      }
    }
  }
  return DVar1;
}

