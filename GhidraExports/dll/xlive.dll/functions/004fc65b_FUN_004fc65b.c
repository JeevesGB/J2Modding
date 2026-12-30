// FUN_004fc65b at 004fc65b

DWORD FUN_004fc65b(int *param_1)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  undefined4 *TokenInformation;
  int iVar2;
  DWORD DVar3;
  HANDLE *TokenHandle;
  HANDLE local_10;
  HLOCAL local_c;
  DWORD local_8;
  
  TokenHandle = &local_10;
  DVar3 = 8;
  ProcessHandle = GetCurrentProcess();
  BVar1 = OpenProcessToken(ProcessHandle,DVar3,TokenHandle);
  if (BVar1 == 0) {
    DVar3 = GetLastError();
    if ((int)DVar3 < 1) {
      return DVar3;
    }
    return DVar3 & 0xffff | 0x80070000;
  }
  local_8 = 0;
  GetTokenInformation(local_10,TokenUser,(LPVOID)0x0,0,&local_8);
  DVar3 = GetLastError();
  if (DVar3 != 0x7a) {
    if (0 < (int)DVar3) {
      DVar3 = DVar3 & 0xffff | 0x80070000;
    }
    if ((int)DVar3 < 0) {
      return DVar3;
    }
    return 0x80004005;
  }
  TokenInformation = (undefined4 *)FUN_00543191(local_8);
  if (TokenInformation == (undefined4 *)0x0) {
    return 0x8007000e;
  }
  BVar1 = GetTokenInformation(local_10,TokenUser,TokenInformation,local_8,&local_8);
  if (BVar1 != 0) {
    local_c = (HLOCAL)0x0;
    iVar2 = ConvertSidToStringSidW(*TokenInformation,&local_c);
    if (iVar2 != 0) {
      iVar2 = FUN_00543191(0x208);
      if (iVar2 == 0) {
        DVar3 = 0x8007000e;
      }
      else {
        DVar3 = FUN_004d9674(iVar2,0x104,L"Global\\XLive-%s",local_c);
        if (DVar3 == 0) {
          *param_1 = iVar2;
        }
        else {
          FUN_005431b5(iVar2);
        }
      }
      LocalFree(local_c);
      goto LAB_004fc746;
    }
  }
  DVar3 = GetLastError();
  if (0 < (int)DVar3) {
    DVar3 = DVar3 & 0xffff | 0x80070000;
  }
LAB_004fc746:
  FUN_005431b5(TokenInformation);
  return DVar3;
}

