// FUN_00648750 at 00648750

undefined4 FUN_00648750(LPWIN32_FIND_DATAA param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  LPWIN32_FIND_DATAA lpFindFileData;
  LPCSTR pCVar3;
  int in_EAX;
  HANDLE pvVar4;
  int *piVar5;
  LPVOID lpBuffer;
  LPCSTR local_34;
  LPCSTR local_30;
  int local_24 [4];
  int local_14 [5];
  
  lpFindFileData = param_1;
  uVar1 = *(uint *)(in_EAX + 0x14);
  uVar2 = *(uint *)(in_EAX + 0x18);
  if (*(uint *)(in_EAX + 4) < *(uint *)(in_EAX + 8)) {
    *(uint *)(in_EAX + 8) = *(uint *)(in_EAX + 8) - 1;
  }
  FUN_0040c924(local_24);
  FUN_0040c5ba((char *)(-(uint)(uVar2 != uVar1) & uVar1));
  FUN_0040c924(&local_34);
  if (local_24[0] != 0) {
    FUN_0056e3b0(local_24[0]);
  }
  pCVar3 = local_34;
  if (local_34 < local_30) {
    local_30 = local_30 + -1;
  }
  FUN_0040c924(local_14);
  FUN_0040c5ba("\\USERDATA");
  FUN_0040c924(&local_34);
  if (local_14[0] != 0) {
    FUN_0056e3b0(local_14[0]);
  }
  if (pCVar3 != (LPCSTR)0x0) {
    FUN_0056e3b0((int)pCVar3);
  }
  pvVar4 = FindFirstFileA(local_34,lpFindFileData);
  if (pvVar4 != (HANDLE)0xffffffff) {
    FindClose(pvVar4);
    pvVar4 = CreateFileA(local_34,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar4 != (HANDLE)0xffffffff) {
      piVar5 = FUN_00571db0();
      lpBuffer = (LPVOID)FUN_0056e300(lpFindFileData->nFileSizeLow,0x10,0,0,piVar5);
      ReadFile(pvVar4,lpBuffer,lpFindFileData->nFileSizeLow,(LPDWORD)&param_1,(LPOVERLAPPED)0x0);
      CloseHandle(pvVar4);
      *param_2 = lpBuffer;
      if (local_34 != (LPCSTR)0x0) {
        FUN_0056e3b0((int)local_34);
      }
      return 1;
    }
    GetLastError();
    FUN_004320d2();
  }
  if (local_34 != (LPCSTR)0x0) {
    FUN_0056e3b0((int)local_34);
  }
  return 0;
}

