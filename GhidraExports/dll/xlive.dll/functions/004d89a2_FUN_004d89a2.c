// FUN_004d89a2 at 004d89a2

DWORD FUN_004d89a2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = WinHttpGetProxyForUrl(param_1,param_3,param_2,param_4);
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = 0;
  }
  return DVar2;
}

