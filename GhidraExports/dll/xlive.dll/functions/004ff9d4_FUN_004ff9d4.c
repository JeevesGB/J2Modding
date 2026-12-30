// FUN_004ff9d4 at 004ff9d4

void FUN_004ff9d4(int param_1)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  HANDLE pvVar4;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  int iVar5;
  uint uVar6;
  LPVOID *lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar7;
  DWORD dwOptions;
  undefined2 local_130;
  undefined1 local_12e [4];
  undefined2 uStack_12a;
  uint local_128;
  DWORD local_124;
  int local_120;
  LPVOID local_11c;
  undefined2 local_118;
  undefined4 local_116;
  undefined2 local_112;
  char local_10d;
  byte local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_120 = param_1;
  FUN_004fe988();
  local_11c = (LPVOID)(uint)*(ushort *)(param_1 + 0x12);
  uVar3 = *(uint *)(param_1 + 0xc);
  local_10d = '\0';
  uVar6 = 0;
  local_128 = uVar3;
  do {
    uVar1 = *(uint *)((int)&DAT_00402fa4 + uVar6);
    if (uVar1 < 0x104) {
      uVar3 = 0;
      if (uVar1 != 0) {
        iVar5 = *(int *)((int)&PTR_DAT_00402f98 + uVar6);
        do {
          local_10c[uVar3] = *(byte *)(iVar5 + uVar3) ^ 0x2f;
          uVar3 = uVar3 + 1;
          param_1 = local_120;
        } while (uVar3 < uVar1);
      }
      local_10c[uVar3] = 0;
      pvVar4 = CreateFileA((LPCSTR)local_10c,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                           (HANDLE)0x0);
      uVar3 = local_128;
      if (pvVar4 != (HANDLE)0xffffffff) {
        Ordinal_5251(pvVar4);
        local_10d = local_10d + '\x01';
        uVar3 = local_128;
      }
    }
    uVar6 = uVar6 + 4;
  } while (uVar6 < 0xc);
  if (local_10d != '\0') {
    local_11c = (LPVOID)((uint)local_11c ^ 0x290);
  }
  local_116._2_2_ = 0;
  local_112 = 0;
  if (((uint)local_11c & 0x4000) != 0) {
    local_116._2_2_ = 4;
  }
  local_118 = (undefined2)uVar3;
  if (*(int *)(param_1 + 8) == 0x100) {
    local_116._2_2_ = local_116._2_2_ | 1;
LAB_004ffaf3:
    local_116 = (uint)local_116._2_2_ << 0x10;
  }
  else {
    if (*(int *)(param_1 + 8) == 0x101) {
      local_116._2_2_ = local_116._2_2_ | 2;
      goto LAB_004ffaf3;
    }
    local_116 = CONCAT22(local_116._2_2_,local_118) | 0x10000;
    local_118 = 0;
  }
  uVar2 = GetKeyState(0x10);
  if ((uVar2 & 0x8000) != 0) {
    local_116 = local_116 | 0x80000;
  }
  uVar2 = GetKeyState(0x11);
  if ((uVar2 & 0x8000) != 0) {
    local_116 = local_116 | 0x100000;
  }
  dwOptions = 2;
  BVar7 = 0;
  dwDesiredAccess = 0;
  lpTargetHandle = &local_11c;
  local_124 = 0xbaadf00d;
  pvVar4 = GetCurrentProcess();
  hSourceHandle = GetCurrentThread();
  hSourceProcessHandle = GetCurrentProcess();
  BVar7 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,pvVar4,lpTargetHandle,dwDesiredAccess,
                          BVar7,dwOptions);
  if ((BVar7 != 0) &&
     (pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&DAT_0062d7a0,
                            local_11c,0,(LPDWORD)(local_12e + 2)), pvVar4 != (HANDLE)0x0)) {
    WaitForSingleObject(pvVar4,0xffffffff);
    BVar7 = GetExitCodeThread(pvVar4,&local_124);
    if (BVar7 == 0) {
      local_124 = 0xffffffff;
    }
    Ordinal_5251(pvVar4);
  }
  if ((((local_124 & 0xd9bb259c) < 0xc153b2) || (iVar5 = FUN_0093ada3(&local_118), iVar5 != 1)) ||
     (*(int *)(local_120 + 8) != 0x102)) goto LAB_004ffbdc;
  if (local_128 < 0x5a) {
    if (local_128 == 0x59) {
LAB_004ffc54:
      local_130 = 0x5803;
    }
    else {
      if (local_128 != 8) {
        if (local_128 == 0x41) goto LAB_004ffc69;
        if (local_128 != 0x42) {
          if (local_128 != 0x58) goto LAB_004ffbdc;
          goto LAB_004ffc5b;
        }
      }
LAB_004ffc62:
      local_130 = 0x5801;
    }
  }
  else if (local_128 == 0x61) {
LAB_004ffc69:
    local_130 = 0x5800;
  }
  else {
    if (local_128 == 0x62) goto LAB_004ffc62;
    if (local_128 != 0x78) {
      if (local_128 != 0x79) goto LAB_004ffbdc;
      goto LAB_004ffc54;
    }
LAB_004ffc5b:
    local_130 = 0x5802;
  }
  uStack_12a = 0;
  local_12e = (undefined1  [4])0x10000;
  FUN_0093ada3(&local_130);
LAB_004ffbdc:
  FUN_004fe9a0();
  FUN_005431b5(local_120);
  FUN_0045228a();
  return;
}

