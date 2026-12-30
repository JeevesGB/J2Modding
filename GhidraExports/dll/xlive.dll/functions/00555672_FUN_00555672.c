// FUN_00555672 at 00555672

undefined4 FUN_00555672(ushort *param_1)

{
  uint uVar1;
  DWORD dwErrCode;
  DWORD local_c;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = StringCbLengthW(param_1,0x208,&local_c);
  if ((int)uVar1 < 0) {
    dwErrCode = uVar1 & 0xffff;
  }
  else {
    dwErrCode = SHSetValueW((HKEY)0x80000002,
                            L"SYSTEM\\CurrentControlSet\\Services\\EventLog\\Application\\XLive",
                            L"EventMessageFile",1,param_1,local_c);
    if (dwErrCode == 0) {
      param_1 = (ushort *)0x7;
      dwErrCode = SHSetValueW((HKEY)0x80000002,
                              L"SYSTEM\\CurrentControlSet\\Services\\EventLog\\Application\\XLive",
                              L"TypesSupported",4,&param_1,4);
      if (dwErrCode == 0) {
        return 1;
      }
    }
  }
  SetLastError(dwErrCode);
  return local_8;
}

