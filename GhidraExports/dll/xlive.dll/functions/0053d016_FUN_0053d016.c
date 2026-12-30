// FUN_0053d016 at 0053d016

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* WARNING: Removing unreachable block (ram,0x0053d045) */

void FUN_0053d016(uint param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  HANDLE pvVar2;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  HMODULE hModule;
  FARPROC pFVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  LPVOID *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar8;
  DWORD dwOptions;
  DWORD local_84 [9];
  int *local_60;
  LPVOID local_5c;
  uint local_58;
  undefined1 local_54 [4];
  int local_50;
  DWORD local_4c;
  uint local_48;
  int local_44;
  char local_3d;
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_009d80f8;
  uStack_c = 0x53d025;
  local_60 = param_3;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = 0;
  if (param_1 == 0xff) {
    puVar6 = (uint *)&DAT_00a6f070;
    do {
      iVar7 = 0;
      if ((*puVar6 & 2) == 0) {
        if ((*puVar6 & 1) != 0) {
          local_4c = 1;
        }
      }
      else {
        local_50 = 1;
        local_58 = (uint)*(byte *)((int)ProcessEnvironmentBlock + 2);
        if (local_58 != 0) {
          iVar7 = -0x135;
          puVar6 = puVar6 + -0x7d88;
        }
        local_48 = FUN_0053d016(iVar7,param_2,&local_44);
        if (local_44 == 0) break;
      }
      puVar6 = puVar6 + 0x68;
    } while (iVar7 == -1);
    if (local_50 == 0) {
      if (local_4c == 0) {
        local_48 = 0x525;
        goto LAB_0053d3ce;
      }
      local_48 = 0x4dd;
    }
    if ((local_48 != 0) && (local_48 != 0x78)) goto LAB_0053d3ce;
  }
  else {
    if (param_1 < 4) {
      local_4c = 0xbaadf00d;
      dwOptions = 2;
      BVar8 = 0;
      dwDesiredAccess = 0;
      lpTargetHandle = &local_5c;
      pvVar2 = GetCurrentProcess();
      hSourceHandle = GetCurrentThread();
      hSourceProcessHandle = GetCurrentProcess();
      BVar8 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,pvVar2,lpTargetHandle,
                              dwDesiredAccess,BVar8,dwOptions);
      if ((BVar8 != 0) &&
         (pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&DAT_0062d7a0,
                                local_5c,0,local_84), pvVar2 != (HANDLE)0x0)) {
        WaitForSingleObject(pvVar2,0xffffffff);
        BVar8 = GetExitCodeThread(pvVar2,&local_4c);
        if (BVar8 == 0) {
          local_4c = 0xffffffff;
        }
        Ordinal_5251(pvVar2);
      }
      if (0xc153b1 < (local_4c & 0xd9bb259c)) {
        local_50 = *(int *)(&DAT_00a6f070 + param_1 * 0x1a0);
        local_8 = (undefined *)0x0;
        pcVar1 = (code *)swi(1);
        (*pcVar1)();
        local_8 = (undefined *)0xfffffffe;
        if (local_3d == '\0') {
          local_50 = 0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_004d436c(local_54);
      }
      goto LAB_0053d4ab;
    }
    local_48 = 0x57;
LAB_0053d3ce:
    local_44 = 0;
  }
  local_3d = '\0';
  pbVar4 = local_3c;
  uVar5 = 0;
  iVar7 = (int)&DAT_00404260 - (int)pbVar4;
  do {
    if (local_3c + 0xc <= pbVar4) break;
    *pbVar4 = pbVar4[iVar7] ^ (&DAT_00404254)[uVar5];
    pbVar4 = pbVar4 + 1;
    uVar5 = (uVar5 + 1) % 9;
  } while (pbVar4 + iVar7 < &DAT_0040426c);
  *pbVar4 = 0;
  hModule = GetModuleHandleA((LPCSTR)local_3c);
  if (hModule != (HMODULE)0x0) {
    pbVar4 = local_3c;
    uVar5 = 0;
    iVar7 = (int)&DAT_00404290 - (int)pbVar4;
    do {
      if (local_3c + 0xb <= pbVar4) break;
      *pbVar4 = pbVar4[iVar7] ^ (&DAT_00404254)[uVar5];
      pbVar4 = pbVar4 + 1;
      uVar5 = (uVar5 + 1) % 9;
    } while (pbVar4 + iVar7 < &DAT_0040429b);
    *pbVar4 = 0;
    pFVar3 = GetProcAddress(hModule,(LPCSTR)local_3c);
    if (pFVar3 != (FARPROC)0x0) {
      local_3d = (char)*pFVar3;
    }
  }
  pbVar4 = local_3c;
  uVar5 = 0;
  do {
    if (local_3c + 4 <= pbVar4) break;
    *pbVar4 = *pbVar4 ^ (&DAT_00404254)[uVar5];
    pbVar4 = pbVar4 + 1;
    uVar5 = (uVar5 + 1) % 9;
  } while (pbVar4 < local_3c + 4);
  *pbVar4 = 0;
  if (local_3d == -0x34) {
    local_48 = local_48 ^ 0xdb;
  }
  *local_60 = local_44;
LAB_0053d4ab:
  FUN_0055f2b0();
  return;
}

