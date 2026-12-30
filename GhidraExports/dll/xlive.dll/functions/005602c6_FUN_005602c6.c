// FUN_005602c6 at 005602c6

DWORD FUN_005602c6(int param_1,LPCWSTR param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  HANDLE pvVar2;
  LPVOID pvVar3;
  DWORD DVar4;
  DWORD local_8;
  
  puVar1 = param_3;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0xffffffff;
  }
  if (param_1 == 1) {
    pvVar2 = CreateFileW(param_2,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar2 != (HANDLE)0xffffffff) {
      DVar4 = FUN_005602c6(2,pvVar2,puVar1,0);
      if (DVar4 == 0) {
        *param_4 = pvVar2;
        return 0;
      }
      CloseHandle(pvVar2);
      return DVar4;
    }
  }
  else {
    if (param_1 != 2) {
      if (param_1 == 3) {
        *param_3 = *(undefined4 *)param_2;
        param_3[1] = *(undefined4 *)(param_2 + 2);
        return 0;
      }
      local_8 = 0x57;
      goto LAB_005603a2;
    }
    param_3 = (undefined4 *)0x0;
    param_4 = (undefined4 *)GetFileSize(param_2,(LPDWORD)&param_3);
    if (param_4 != (undefined4 *)0xffffffff) {
      if (param_3 != (undefined4 *)0x0) {
        local_8 = 0x3ee;
        goto LAB_005603a2;
      }
      pvVar2 = CreateFileMappingW(param_2,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCWSTR)0x0);
      if (pvVar2 != (HANDLE)0x0) {
        pvVar3 = MapViewOfFile(pvVar2,4,0,0,0);
        puVar1[1] = pvVar3;
        CloseHandle(pvVar2);
        if (puVar1[1] != 0) {
          *puVar1 = param_4;
          return 0;
        }
      }
    }
  }
  local_8 = GetLastError();
  if (local_8 == 0) {
    local_8 = 0x6e;
  }
LAB_005603a2:
  puVar1[1] = 0;
  *puVar1 = 0;
  return local_8;
}

