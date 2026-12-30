// FUN_004f77d6 at 004f77d6

void FUN_004f77d6(BYTE *param_1,DWORD param_2)

{
  BOOL BVar1;
  DWORD dwLen;
  
  dwLen = param_2;
  if (param_2 != 0) {
    BVar1 = CryptAcquireContextW(&param_2,(LPCWSTR)0x0,(LPCWSTR)0x0,1,0xf0000040);
    if (BVar1 == 0) {
      GetLastError();
      do {
        *param_1 = '\0';
        param_1 = param_1 + 1;
        dwLen = dwLen - 1;
      } while (dwLen != 0);
    }
    else {
      BVar1 = CryptGenRandom(param_2,dwLen,param_1);
      if (BVar1 == 0) {
        GetLastError();
        do {
          *param_1 = '\0';
          param_1 = param_1 + 1;
          dwLen = dwLen - 1;
        } while (dwLen != 0);
      }
      CryptReleaseContext(param_2,0);
    }
  }
  return;
}

