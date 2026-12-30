// Ordinal_5251 at 004fe8a3

undefined4 Ordinal_5251(int param_1)

{
  int iVar1;
  DWORD dwErrCode;
  
                    /* 0xfe8a3  5251   */
  if ((param_1 == 0) || (param_1 == -1)) {
    dwErrCode = 0x57;
  }
  else {
    iVar1 = FUN_004fe7a5(param_1);
    if (-1 < iVar1) {
      return 1;
    }
    dwErrCode = 6;
  }
  SetLastError(dwErrCode);
  return 0;
}

