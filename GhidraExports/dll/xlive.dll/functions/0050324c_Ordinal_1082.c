// Ordinal_1082 at 0050324c

DWORD Ordinal_1082(int *param_1)

{
  DWORD DVar1;
  
                    /* 0x10324c  1082   */
  DVar1 = 0x3e4;
  if (param_1 == (int *)0x0) {
    DVar1 = GetLastError();
  }
  else if (*param_1 != 0x3e5) {
    DVar1 = param_1[6];
  }
  return DVar1;
}

