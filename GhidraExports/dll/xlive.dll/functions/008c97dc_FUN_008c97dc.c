// FUN_008c97dc at 008c97dc

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

void FUN_008c97dc(int param_1,HANDLE param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  LPVOID lpBaseAddress;
  BOOL BVar1;
  int iVar2;
  uint dwFileOffsetLow;
  DWORD dwNumberOfBytesToMap;
  undefined4 *puVar3;
  _SYSTEM_INFO *p_Var4;
  undefined4 *puVar5;
  _SYSTEM_INFO local_dc;
  DWORD local_b4;
  HANDLE local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  SIZE_T local_a4;
  LPVOID local_a0;
  DWORD local_9c;
  HANDLE local_98;
  DWORD local_94;
  undefined1 local_90 [64];
  undefined4 local_50 [7];
  undefined4 local_34 [10];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00a1f678;
  uStack_c = 0x8c97eb;
  local_b0 = param_2;
  local_a8 = param_4;
  local_ac = param_5;
  if ((((param_1 == 3) || (param_1 == 1)) || (param_3 == 0x8003)) ||
     (dwFileOffsetLow = 0, param_4 == (undefined4 *)0x0)) goto LAB_008c9a8d;
  local_94 = 0;
  memset(local_90,0,0x40);
  puVar3 = local_50;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_009083ed(local_90);
  p_Var4 = &local_dc;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    (p_Var4->u).dwOemId = 0;
    p_Var4 = (_SYSTEM_INFO *)&p_Var4->dwPageSize;
  }
  GetSystemInfo(&local_dc);
  local_a4 = local_dc.dwAllocationGranularity;
  local_a0 = (LPVOID)0x0;
  local_9c = GetFileSize(param_2,(LPDWORD)0x0);
  if (local_9c == 0xffffffff) {
    local_94 = GetLastError();
    goto LAB_008c9a8d;
  }
  local_8 = (undefined *)0x0;
  local_b4 = 0;
  local_98 = CreateFileMappingW(param_2,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCWSTR)0x0);
  if (local_98 == (HANDLE)0x0) {
LAB_008c9a31:
    local_94 = GetLastError();
  }
  else {
    do {
      dwNumberOfBytesToMap = local_dc.dwAllocationGranularity;
      if (local_9c < local_dc.dwAllocationGranularity + dwFileOffsetLow) {
        dwNumberOfBytesToMap = local_9c - dwFileOffsetLow;
      }
      local_a4 = dwNumberOfBytesToMap;
      lpBaseAddress = MapViewOfFile(local_98,4,0,dwFileOffsetLow,dwNumberOfBytesToMap);
      local_a0 = lpBaseAddress;
      if (lpBaseAddress == (LPVOID)0x0) {
LAB_008c99bb:
        local_94 = GetLastError();
LAB_008c99c7:
        if (local_94 != 0) break;
      }
      else {
        if ((dwFileOffsetLow == 0) && (iVar2 = FUN_008c96b3(&local_a4), iVar2 != 0)) {
          BVar1 = UnmapViewOfFile(lpBaseAddress);
          if (BVar1 == 0) {
            local_94 = GetLastError();
          }
          BVar1 = CloseHandle(local_98);
          if (BVar1 == 0) {
            if (local_94 != 0) goto LAB_008c99a8;
            local_94 = GetLastError();
          }
          if (local_94 == 0) {
            FUN_008c9713(param_1,local_b0,param_3,local_a8,local_ac);
            local_8 = (undefined *)0xfffffffe;
            goto LAB_008c9a8d;
          }
        }
        else {
          FUN_009084a5(local_90,lpBaseAddress,dwNumberOfBytesToMap);
          dwFileOffsetLow = dwFileOffsetLow + dwNumberOfBytesToMap;
          local_b4 = dwFileOffsetLow;
        }
LAB_008c99a8:
        BVar1 = UnmapViewOfFile(lpBaseAddress);
        if (BVar1 != 0) goto LAB_008c99c7;
        if (local_94 != 0) goto LAB_008c99bb;
      }
    } while (dwFileOffsetLow < local_9c);
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_34[3] = 0;
    local_34[4] = 0;
    FUN_009085a5(local_90,local_34);
    if (local_94 == 0) {
      puVar3 = local_34;
      puVar5 = local_a8;
      for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      *local_ac = 0x14;
    }
    BVar1 = CloseHandle(local_98);
    if ((BVar1 == 0) && (local_94 == 0)) goto LAB_008c9a31;
  }
  local_8 = (undefined *)0xfffffffe;
LAB_008c9a8d:
  FUN_0055f2b0();
  return;
}

