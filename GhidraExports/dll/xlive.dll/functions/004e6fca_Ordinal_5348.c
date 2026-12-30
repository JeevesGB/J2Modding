// Ordinal_5348 at 004e6fca

DWORD Ordinal_5348(int param_1,undefined4 param_2,LPCWSTR param_3,DWORD param_4,DWORD param_5,
                  LPSECURITY_ATTRIBUTES param_6,int param_7,DWORD param_8,undefined4 *param_9)

{
  LPCWSTR pWVar1;
  DWORD DVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  
  DVar2 = param_5;
                    /* 0xe6fca  5348   */
  pWVar1 = param_3;
  if (param_3 == (LPCWSTR)0x0) {
    DVar3 = 0x80004003;
  }
  else if ((*param_3 == L'\0') ||
          (((param_4 != 0x80000000 && (param_4 != 0x20000000)) && (param_4 != 0xa0000000)))) {
    DVar3 = 0x80070057;
  }
  else if (((param_5 == 0) || (param_5 == 1)) && (param_7 == 3)) {
    if (param_1 == 0) {
      pvVar4 = CreateFileW(param_3,param_4,param_5,param_6,3,param_8,(HANDLE)0x0);
      if (pvVar4 == (HANDLE)0xffffffff) {
        DVar3 = GetLastError();
        if (0 < (int)DVar3) {
          DVar3 = DVar3 & 0xffff | 0x80070000;
        }
      }
      else {
        DVar3 = FUN_004eecd4(pWVar1);
        if ((int)DVar3 < 0) {
          Ordinal_5251(pvVar4);
        }
        else {
          *param_9 = pvVar4;
        }
      }
    }
    else {
      DVar3 = FUN_004e6bce(param_1,&param_3,&param_1);
      if (-1 < (int)DVar3) {
        DVar3 = FUN_004e8a91(pWVar1,param_4,DVar2,param_6,3,param_8,param_9);
        FUN_004fe720(param_3);
      }
    }
  }
  else {
    DVar3 = 0x80070057;
  }
  return DVar3;
}

