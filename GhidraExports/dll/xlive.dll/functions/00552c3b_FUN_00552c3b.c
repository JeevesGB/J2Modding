// FUN_00552c3b at 00552c3b

DWORD FUN_00552c3b(void)

{
  int *piVar1;
  HANDLE ProcessHandle;
  BOOL BVar2;
  int iVar3;
  DWORD DVar4;
  HANDLE *TokenHandle;
  HANDLE local_18;
  HLOCAL local_14;
  DWORD local_10;
  undefined4 *local_c;
  DWORD local_8;
  
  SetLastError(0);
  TokenHandle = &local_18;
  DVar4 = 8;
  ProcessHandle = GetCurrentProcess();
  BVar2 = OpenProcessToken(ProcessHandle,DVar4,TokenHandle);
  if (BVar2 == 0) {
    local_8 = GetLastError();
    if (local_8 == 0) {
      local_8 = 0x507;
    }
  }
  else {
    local_10 = 0;
    SetLastError(0);
    BVar2 = GetTokenInformation(local_18,TokenUser,(LPVOID)0x0,local_10,&local_10);
    if (BVar2 == 0) {
      local_8 = GetLastError();
      if (local_8 != 0) {
        if (local_8 != 0x7a) {
          return local_8;
        }
        local_c = (undefined4 *)FUN_00543191(local_10);
        if (local_c == (undefined4 *)0x0) {
          return 0xe;
        }
        SetLastError(0);
        BVar2 = GetTokenInformation(local_18,TokenUser,local_c,local_10,&local_10);
        if (BVar2 != 0) {
          local_14 = (HLOCAL)0x0;
          SetLastError(0);
          iVar3 = ConvertSidToStringSidW(*local_c,&local_14);
          if (iVar3 == 0) {
            local_8 = GetLastError();
            if (local_8 == 0) {
              local_8 = 0x507;
            }
          }
          else {
            local_c = (undefined4 *)0x0;
            do {
              iVar3 = FUN_00543191(0x208);
              piVar1 = &DAT_00a71060 + (int)local_c;
              *piVar1 = iVar3;
              if (iVar3 == 0) {
                local_8 = 0xe;
              }
              else if (local_c == (undefined4 *)0x1) {
                iVar3 = FUN_004d9674(iVar3,0x104,L"Global\\XLive-%s",local_14);
                if (iVar3 < 0) {
                  local_8 = 0x65b;
                  if (DAT_00a71064 != 0) {
                    FUN_005431b5(DAT_00a71064);
                    DAT_00a71064 = 0;
                  }
                }
                else {
LAB_00552dbb:
                  local_8 = 0;
                }
              }
              else {
                iVar3 = FUN_004d9674(iVar3,0x104,L"Global\\XLive-%s-%d",local_14,local_c);
                if (-1 < iVar3) goto LAB_00552dbb;
                local_8 = 0x65b;
                if (*piVar1 != 0) {
                  FUN_005431b5(*piVar1);
                  *piVar1 = 0;
                }
              }
              local_c = (undefined4 *)((int)local_c + 1);
            } while (local_c < (undefined4 *)0x4);
          }
          if (local_14 == (HLOCAL)0x0) {
            return local_8;
          }
          LocalFree(local_14);
          return local_8;
        }
        DVar4 = GetLastError();
        if (DVar4 != 0) {
          return DVar4;
        }
      }
      local_8 = 0x507;
    }
    else {
      local_8 = 0;
    }
  }
  return local_8;
}

