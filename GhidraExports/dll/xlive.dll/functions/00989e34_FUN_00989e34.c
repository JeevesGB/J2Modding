// FUN_00989e34 at 00989e34

void FUN_00989e34(int *param_1)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  uint uVar4;
  HANDLE pvVar5;
  int iVar6;
  HMODULE hModule;
  FARPROC pFVar7;
  dword *pdVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 **ppuVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_128;
  undefined1 local_120 [4];
  uint local_11c;
  undefined1 *local_118;
  uint local_114;
  char local_10d;
  byte local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10d = '\0';
  local_114 = 0;
  do {
    uVar1 = *(uint *)(&DAT_00460648 + local_114);
    if (uVar1 < 0x104) {
      uVar4 = 0;
      if (uVar1 != 0) {
        iVar6 = *(int *)((int)&PTR_DAT_0046063c + local_114);
        do {
          local_10c[uVar4] = *(byte *)(iVar6 + uVar4) ^ 5;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar1);
      }
      local_10c[uVar4] = 0;
      pvVar5 = CreateFileA((LPCSTR)local_10c,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                           (HANDLE)0x0);
      if (pvVar5 != (HANDLE)0xffffffff) {
        Ordinal_5251(pvVar5);
        local_10d = local_10d + '\x01';
      }
    }
    local_114 = local_114 + 4;
  } while (local_114 < 0xc);
  if (local_10d == '\0') {
    if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 0)) {
      local_114 = 0x80070057;
      hModule = GetModuleHandleA("ntdll.dll");
      bVar3 = false;
      if ((hModule != (HMODULE)0x0) &&
         (pFVar7 = GetProcAddress(hModule,"ZwQueryInformationProcess"), pFVar7 != (FARPROC)0x0)) {
        local_118 = (undefined1 *)0x0;
        uVar13 = 0;
        uVar12 = 4;
        ppuVar11 = &local_118;
        uVar10 = 7;
        pvVar5 = GetCurrentProcess();
        iVar6 = (*pFVar7)(pvVar5,uVar10,ppuVar11,uVar12,uVar13);
        if ((iVar6 == 0) && (local_118 != (undefined1 *)0x0)) {
          bVar3 = true;
        }
      }
      if (!bVar3) goto LAB_0098a0ea;
      local_114 = 0x800702c9;
    }
    else {
      local_118 = local_120;
      if (*(char *)((int)ProcessEnvironmentBlock + 2) != '\0') goto LAB_0098a0ea;
      local_118 = *(undefined1 **)*param_1;
      local_114 = FUN_00991153();
      local_11c = 1;
      local_128 = 0;
      pdVar8 = &DWORD_00a276a4;
      do {
        iVar6 = 0;
        if (*(int *)(*pdVar8 + 0x400000) != 0) {
          iVar9 = 0;
          do {
            pcVar2 = *(char **)(iVar9 + pdVar8[4] + 0x400000);
            if ((pcVar2 != (char *)0x0) && (*pcVar2 == -0x34)) {
              local_11c = local_11c | 0xcc;
            }
            iVar6 = iVar6 + 1;
            iVar9 = iVar6 * 4;
          } while (((int *)(*pdVar8 + 0x400000))[iVar6] != 0);
        }
        local_128 = local_128 + 1;
        pdVar8 = &DWORD_00a276a4 + local_128 * 5;
      } while (*pdVar8 != 0);
      if (0x40 < local_11c) {
        local_114 = local_114 - 0x2e;
      }
      FUN_00991d86();
      FUN_005430c2(local_118);
      *(undefined4 *)*param_1 = 0;
    }
    if (-1 < (int)local_114) {
      FUN_008c9297(0x16);
      FUN_0044fc25();
    }
  }
  else {
    uVar12 = 0x10;
    uVar10 = 0;
    iVar6 = rand();
    FUN_005386f9(0xfc,iVar6 % 0x7f9f + 0x58061,uVar10,param_1,uVar12);
  }
LAB_0098a0ea:
  FUN_0045228a();
  return;
}

