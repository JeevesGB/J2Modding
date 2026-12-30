// FUN_008a0d85 at 008a0d85

void FUN_008a0d85(char param_1)

{
  char cVar1;
  char *pcVar2;
  BOOL BVar3;
  HANDLE pvVar4;
  _STARTUPINFOA local_374;
  _PROCESS_INFORMATION local_330;
  DWORD local_31c;
  undefined4 local_318;
  CHAR local_314 [260];
  CHAR local_210 [260];
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_318 = 3;
  cVar1 = FUN_008a0a49(local_314,0x104);
  if (cVar1 == '\0') {
    local_318 = 2;
    goto LAB_008a0f8b;
  }
  FID_conflict__StringCchCopyA_12(local_10c,0x104,local_314);
  FUN_00548bc0(local_10c,0x104,&DAT_004033d4);
  pcVar2 = "GFWLive.exe";
  if (param_1 == '\0') {
    pcVar2 = "GFWLClient.exe";
  }
  FUN_00548bc0(local_10c,0x104,pcVar2);
  if (param_1 == '\0') {
    cVar1 = FUN_008a0a78(local_10c);
    if (cVar1 == '\0') {
      local_318 = 4;
      goto LAB_008a0f8b;
    }
    cVar1 = FUN_008a0c60(local_314);
    if (cVar1 == '\0') {
      local_318 = 6;
      goto LAB_008a0f8b;
    }
  }
  memset(&local_374.lpReserved,0,0x40);
  local_330.hProcess = (HANDLE)0x0;
  local_330.hThread = (HANDLE)0x0;
  local_330.dwProcessId = 0;
  local_330.dwThreadId = 0;
  local_374.cb = 0x44;
  pcVar2 = "GFWLive.exe";
  if (param_1 == '\0') {
    pcVar2 = "GFWLClient.exe";
  }
  FID_conflict__StringCchCopyA_12(local_210,0x104,pcVar2);
  FUN_00548bc0(local_210,0x104,&DAT_00405dbc);
  pcVar2 = "/NoAutoSignIn /AutoActivate";
  if (param_1 == '\0') {
    pcVar2 = "/NoAutoSignIn /NoInterface";
  }
  FUN_00548bc0(local_210,0x104,pcVar2);
  BVar3 = CreateProcessA(local_10c,local_210,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0
                         ,0,(LPVOID)0x0,local_314,&local_374,&local_330);
  if (BVar3 == 0) goto LAB_008a0f8b;
  local_31c = 0;
  pvVar4 = local_330.hProcess;
  if (param_1 == '\0') {
LAB_008a0f56:
    local_318 = FUN_008a0b19(0x5a,pvVar4);
  }
  else {
    local_31c = WaitForSingleObject(local_330.hProcess,15000);
    if (local_31c == 0) {
      GetExitCodeProcess(local_330.hProcess,&local_31c);
      if (local_31c != 2) {
        pvVar4 = (HANDLE)0x0;
        goto LAB_008a0f56;
      }
    }
    else {
      local_318 = 0x4008;
    }
  }
  CloseHandle(local_330.hProcess);
  CloseHandle(local_330.hThread);
LAB_008a0f8b:
  FUN_0045228a();
  return;
}

