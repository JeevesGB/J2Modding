// FUN_005450df at 005450df

DWORD FUN_005450df(int param_1)

{
  DWORD DVar1;
  
  DVar1 = 0;
  if ((param_1 == 0) || (param_1 == -1)) {
    DVar1 = GetLastError();
    if (0 < (int)DVar1) {
      DVar1 = DVar1 & 0xffff | 0x80070000;
    }
  }
  return DVar1;
}

