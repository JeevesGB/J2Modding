// FUN_008a1043 at 008a1043

DWORD FUN_008a1043(undefined4 *param_1)

{
  uint *puVar1;
  HANDLE ProcessHandle;
  BOOL BVar2;
  uint uVar3;
  DWORD DVar4;
  HANDLE *TokenHandle;
  HANDLE local_14;
  HLOCAL local_10;
  uint *local_c;
  DWORD local_8;
  
  local_8 = 0;
  local_10 = (HLOCAL)0x0;
  SetLastError(0);
  TokenHandle = &local_14;
  DVar4 = 8;
  ProcessHandle = GetCurrentProcess();
  BVar2 = OpenProcessToken(ProcessHandle,DVar4,TokenHandle);
  if (BVar2 == 0) {
    DVar4 = GetLastError();
    if (DVar4 == 0) {
      return 0x507;
    }
    goto LAB_008a1159;
  }
  SetLastError(0);
  BVar2 = GetTokenInformation(local_14,TokenGroups,(LPVOID)0x0,0,&local_8);
  if (BVar2 == 0) {
    DVar4 = GetLastError();
    if (DVar4 != 0) goto LAB_008a10c6;
    DVar4 = 0x507;
  }
  else {
    DVar4 = 0xd;
LAB_008a10c6:
    if (DVar4 == 0x7a) {
      SetLastError(0);
      local_c = LocalAlloc(0x40,local_8);
      if (local_c == (uint *)0x0) {
LAB_008a10e7:
        DVar4 = GetLastError();
LAB_008a10ef:
        if (DVar4 == 0) {
          DVar4 = 0x507;
        }
      }
      else {
        SetLastError(0);
        BVar2 = GetTokenInformation(local_14,TokenGroups,local_c,local_8,&local_8);
        if (BVar2 == 0) goto LAB_008a10e7;
        uVar3 = 0;
        puVar1 = local_c;
        if (*local_c != 0) {
          do {
            if ((puVar1[2] & 0xc0000000) == 0xc0000000) {
              puVar1 = local_c + uVar3 * 2 + 1;
              local_8 = GetLengthSid((PSID)*puVar1);
              SetLastError(0);
              local_10 = LocalAlloc(0x40,local_8);
              DVar4 = 0;
              if (local_10 != (HLOCAL)0x0) {
                SetLastError(0);
                BVar2 = CopySid(local_8,local_10,(PSID)*puVar1);
                if (BVar2 != 0) goto LAB_008a1140;
              }
              DVar4 = GetLastError();
              goto LAB_008a10ef;
            }
            uVar3 = uVar3 + 1;
            puVar1 = puVar1 + 2;
          } while (uVar3 < *local_c);
        }
        DVar4 = 0x545;
      }
LAB_008a1140:
      if (local_c != (uint *)0x0) {
        LocalFree(local_c);
      }
    }
  }
  CloseHandle(local_14);
LAB_008a1159:
  if (DVar4 == 0) {
    *param_1 = local_10;
  }
  else if (local_10 != (HLOCAL)0x0) {
    LocalFree(local_10);
  }
  return DVar4;
}

