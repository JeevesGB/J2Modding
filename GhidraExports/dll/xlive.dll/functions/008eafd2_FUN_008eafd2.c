// FUN_008eafd2 at 008eafd2

void __fastcall FUN_008eafd2(int param_1)

{
  int *piVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  int iVar4;
  DWORD DVar5;
  HANDLE hTargetProcessHandle;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  byte *pbVar6;
  uint uVar7;
  undefined **lpTargetHandle;
  BOOL BVar8;
  DWORD dwOptions;
  undefined1 local_6c [48];
  undefined4 local_3c;
  undefined *local_38;
  int local_34;
  DWORD local_30;
  HMODULE local_2c;
  DWORD local_28;
  byte local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_3c = 0;
  *(undefined4 *)(param_1 + 0x1f58) = 0;
  pHVar2 = GetModuleHandleA("ntdll.dll");
  if ((pHVar2 != (HMODULE)0x0) &&
     (pFVar3 = GetProcAddress(pHVar2,"ZwQuerySystemInformation"), pFVar3 != (FARPROC)0x0)) {
    local_28 = CONCAT22(local_28._2_2_,1);
    iVar4 = (*pFVar3)(0x23,&local_28,2,0);
    if ((iVar4 == 0) && ((char)local_28 != '\0')) {
      FUN_005386f9(0xfe,0x80000011,0,local_6c,0x1c);
      goto LAB_008eb2d6;
    }
  }
  FUN_00982780(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18),0,
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c),0);
  local_28 = FUN_00982a47(&local_34);
  pHVar2 = LoadLibraryA("kernel32.dll");
  if (pHVar2 != (HMODULE)0x0) {
    GetProcAddress(pHVar2,"IsDebuggerPresent");
    FreeLibrary(pHVar2);
  }
  DVar5 = GetTickCount();
  if (DVar5 == 0) {
    local_34 = local_34 + -0x26f;
  }
  pbVar6 = local_24;
  uVar7 = 0;
  local_2c = (HMODULE)((int)&DAT_0044f160 - (int)pbVar6);
  do {
    if (local_24 + 0xc <= pbVar6) break;
    *pbVar6 = pbVar6[(int)local_2c] ^ (&DAT_0044f154)[uVar7];
    uVar7 = (uVar7 + 1) % 9;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 + (int)local_2c < &DAT_0044f16c);
  *pbVar6 = 0;
  local_2c = GetModuleHandleA((LPCSTR)local_24);
  pbVar6 = local_24;
  uVar7 = 0;
  do {
    if (local_24 + 4 <= pbVar6) break;
    *pbVar6 = *pbVar6 ^ (&DAT_0044f154)[uVar7];
    uVar7 = (uVar7 + 1) % 9;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 < local_24 + 4);
  *pbVar6 = 0;
  if (local_2c != (HMODULE)0x0) {
    pbVar6 = local_24;
    uVar7 = 0;
    local_38 = &DAT_0044f16c + -(int)pbVar6;
    do {
      if (local_24 + 0x11 <= pbVar6) break;
      *pbVar6 = local_38[(int)pbVar6] ^ (&DAT_0044f154)[uVar7];
      uVar7 = (uVar7 + 1) % 9;
      pbVar6 = pbVar6 + 1;
    } while (local_38 + (int)pbVar6 < &DAT_0044f17d);
    *pbVar6 = 0;
    local_2c = (HMODULE)GetProcAddress(local_2c,(LPCSTR)local_24);
    pbVar6 = local_24;
    uVar7 = 0;
    do {
      if (local_24 + 4 <= pbVar6) break;
      *pbVar6 = *pbVar6 ^ (&DAT_0044f154)[uVar7];
      uVar7 = (uVar7 + 1) % 9;
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 < local_24 + 4);
    *pbVar6 = 0;
    if ((local_2c != (HMODULE)0x0) && (iVar4 = (*(code *)local_2c)(), iVar4 != 0)) {
      local_28 = local_28 ^ 0x2c7;
    }
  }
  if (-1 < (int)local_28) {
    piVar1 = (int *)(param_1 + 0x1f48);
    local_28 = FUN_00982a47(piVar1);
    if ((((-1 < (int)local_28) &&
         (local_28 = FUN_00982ab3(param_1 + 0x1f4c,piVar1), -1 < (int)local_28)) &&
        (local_28 = FUN_00982a47(param_1 + 0x1f54), -1 < (int)local_28)) &&
       (local_28 = FUN_00982a47(&local_3c), -1 < (int)local_28)) {
      dwOptions = 2;
      BVar8 = 0;
      DVar5 = 0;
      lpTargetHandle = &local_38;
      local_30 = 0x1000;
      hTargetProcessHandle = GetCurrentProcess();
      hSourceHandle = GetCurrentThread();
      hSourceProcessHandle = GetCurrentProcess();
      BVar8 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle
                              ,DVar5,BVar8,dwOptions);
      if (BVar8 != 0) {
        local_30 = local_30 | 0x57b9fff0;
        local_2c = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&DAT_0062d7a0,
                                local_38,0,&local_28);
        if (local_2c != (HMODULE)0x0) {
          WaitForSingleObject(local_2c,0xffffffff);
          BVar8 = GetExitCodeThread(local_2c,&local_30);
          if (BVar8 == 0) {
            local_30 = 0xbaf03002;
          }
          Ordinal_5251(local_2c);
        }
      }
      if (0x4c9f9 < (local_30 & 0xe5937cb2)) {
        *piVar1 = *piVar1 + -1;
        local_28 = FUN_0053bdeb(local_34,2,param_1 + 8000);
        if (-1 < (int)local_28) {
          *(undefined4 *)(param_1 + 0x1f50) = local_3c;
          local_28 = 0;
        }
      }
    }
  }
LAB_008eb2d6:
  FUN_0045228a();
  return;
}

