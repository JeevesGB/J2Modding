// FUN_008a1436 at 008a1436

undefined4 FUN_008a1436(HANDLE param_1)

{
  char cVar1;
  DWORD dwErrCode;
  PACL local_8;
  
  local_8 = (PACL)0x0;
  dwErrCode = GetSecurityInfo(param_1,SE_FILE_OBJECT,4,(PSID *)0x0,(PSID *)0x0,&local_8,(PACL *)0x0,
                              (PSECURITY_DESCRIPTOR *)0x0);
  if (dwErrCode == 0) {
    if (local_8 == (PACL)0x0) {
      dwErrCode = 0xe6;
    }
    else {
      cVar1 = FUN_008a11cc(local_8);
      if (cVar1 != '\0') {
        SetLastError(0);
        return 1;
      }
      dwErrCode = 0xe6;
    }
  }
  SetLastError(dwErrCode);
  return 0;
}

