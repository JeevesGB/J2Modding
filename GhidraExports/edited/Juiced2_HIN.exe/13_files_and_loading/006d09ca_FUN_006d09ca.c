// FUN_006d09ca at 006d09ca

void FUN_006d09ca(DWORD *param_1)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  HANDLE hProcess;
  LONG LVar4;
  _FILETIME *lpCreationTime;
  _FILETIME *lpExitTime;
  _FILETIME *lpKernelTime;
  _FILETIME *lpUserTime;
  _FILETIME local_268;
  _FILETIME local_260;
  _FILETIME local_258;
  _FILETIME local_250;
  _FILETIME local_248;
  DWORD *local_240;
  HANDLE local_23c;
  HANDLE local_238;
  undefined4 local_234 [2];
  DWORD local_22c;
  DWORD local_21c;
  undefined1 local_1e8 [480];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_1e8;
  local_240 = param_1;
  SetLastError(0);
  local_238 = (HANDLE)CreateToolhelp32Snapshot(2,0);
  if (local_238 == (HANDLE)0xffffffff) {
    GetLastError();
  }
  else {
    local_234[0] = 0x22c;
    DVar1 = GetCurrentProcessId();
    SetLastError(0);
    iVar2 = Process32FirstW(local_238,local_234);
    while (iVar2 != 0) {
      if (local_22c == DVar1) {
        SetLastError(0);
        local_23c = OpenProcess(0x400,0,local_21c);
        if (local_23c == (HANDLE)0x0) {
LAB_006d0a92:
          GetLastError();
        }
        else {
          SetLastError(0);
          BVar3 = GetProcessTimes(local_23c,&local_258,&local_260,&local_248,&local_268);
          if (BVar3 == 0) goto LAB_006d0a92;
          SetLastError(0);
          lpUserTime = &local_268;
          lpKernelTime = &local_248;
          lpExitTime = &local_260;
          lpCreationTime = &local_250;
          hProcess = GetCurrentProcess();
          BVar3 = GetProcessTimes(hProcess,lpCreationTime,lpExitTime,lpKernelTime,lpUserTime);
          if (BVar3 == 0) goto LAB_006d0a92;
          LVar4 = CompareFileTime(&local_258,&local_250);
          if (LVar4 == -1) {
            *local_240 = local_21c;
          }
        }
        if (local_23c != (HANDLE)0x0) {
          CloseHandle(local_23c);
        }
        goto LAB_006d0b1b;
      }
      SetLastError(0);
      iVar2 = Process32NextW(local_238,local_234);
    }
    GetLastError();
LAB_006d0b1b:
    CloseHandle(local_238);
  }
  __security_check_cookie(local_8 ^ (uint)local_1e8);
  return;
}

