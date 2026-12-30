// FUN_00987d5c at 00987d5c

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

void __thiscall FUN_00987d5c(short param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  char cVar4;
  HMODULE pHVar5;
  FARPROC pFVar6;
  uint uVar7;
  HANDLE pvVar8;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  byte *pbVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  HANDLE *lpTargetHandle;
  DWORD *pDVar14;
  DWORD dwDesiredAccess;
  undefined4 uVar15;
  BOOL BVar16;
  undefined4 uVar17;
  DWORD dwOptions;
  HANDLE local_15c;
  DWORD local_158;
  int local_154;
  DWORD local_150;
  undefined4 *local_14c;
  uint local_148;
  char local_141;
  byte local_140 [260];
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00a1f778;
  uStack_c = 0x987d6b;
  local_14c = param_2;
  local_148 = 0;
  local_154 = 0;
  local_141 = '\0';
  pbVar9 = local_3c;
  uVar10 = 0;
  iVar12 = (int)&DAT_004605b0 - (int)pbVar9;
  do {
    if (local_3c + 0xc <= pbVar9) break;
    *pbVar9 = pbVar9[iVar12] ^ (&DAT_004605a4)[uVar10];
    pbVar9 = pbVar9 + 1;
    uVar10 = (uVar10 + 1) % 9;
  } while (pbVar9 + iVar12 < &DAT_004605bc);
  *pbVar9 = 0;
  pHVar5 = GetModuleHandleA((LPCSTR)local_3c);
  if (pHVar5 != (HMODULE)0x0) {
    pbVar9 = local_3c;
    uVar10 = 0;
    iVar12 = (int)&DAT_0046062c - (int)pbVar9;
    do {
      if (local_3c + 0xe <= pbVar9) break;
      *pbVar9 = pbVar9[iVar12] ^ (&DAT_004605a4)[uVar10];
      pbVar9 = pbVar9 + 1;
      uVar10 = (uVar10 + 1) % 9;
    } while (pbVar9 + iVar12 < &DAT_0046063a);
    *pbVar9 = 0;
    pFVar6 = GetProcAddress(pHVar5,(LPCSTR)local_3c);
    if (pFVar6 != (FARPROC)0x0) {
      local_141 = (char)*pFVar6;
    }
  }
  iVar12 = 0;
  pbVar9 = local_3c;
  uVar10 = 0;
  do {
    if (local_3c + 4 <= pbVar9) break;
    *pbVar9 = *pbVar9 ^ (&DAT_004605a4)[uVar10];
    pbVar9 = pbVar9 + 1;
    uVar10 = (uVar10 + 1) % 9;
  } while (pbVar9 < local_3c + 4);
  *pbVar9 = 0;
  if (local_141 == -0x34) {
    FUN_005386f9(0xfe,0x80000011,0,local_14c,0x1c);
    goto LAB_00988312;
  }
  if ((undefined4 *)*local_14c == (undefined4 *)0x0) {
    local_148 = 0x80070057;
  }
  else {
    *(undefined4 *)*local_14c = 0;
    do {
      uVar10 = *(uint *)((int)&DAT_00460650 + iVar12);
      if (uVar10 < 0x104) {
        uVar7 = 0;
        if (uVar10 != 0) {
          iVar1 = *(int *)((int)&PTR_DAT_00460644 + iVar12);
          do {
            local_140[uVar7] = *(byte *)(iVar1 + uVar7) ^ 5;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar10);
        }
        local_140[uVar7] = 0;
        pvVar8 = CreateFileA((LPCSTR)local_140,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                             (HANDLE)0x0);
        if (pvVar8 != (HANDLE)0xffffffff) {
          Ordinal_5251(pvVar8);
          local_14c[4] = local_14c[4] + -0x21f;
          break;
        }
      }
      iVar12 = iVar12 + -4;
    } while (-9 < iVar12);
    local_154 = FUN_0098c1db(local_14c[4]);
    if (local_154 == 0) {
      local_148 = 0x80070490;
    }
    else {
      pbVar9 = local_3c;
      uVar10 = 0;
      iVar12 = (int)&DAT_004605d0 - (int)pbVar9;
      do {
        if (local_3c + 9 <= pbVar9) break;
        *pbVar9 = pbVar9[iVar12] ^ (&DAT_004605a4)[uVar10];
        pbVar9 = pbVar9 + 1;
        uVar10 = (uVar10 + 1) % 9;
      } while (pbVar9 + iVar12 < &DAT_004605d9);
      *pbVar9 = 0;
      pHVar5 = GetModuleHandleA((LPCSTR)local_3c);
      pbVar9 = local_3c;
      uVar10 = 0;
      do {
        if (local_3c + 4 <= pbVar9) break;
        *pbVar9 = *pbVar9 ^ (&DAT_004605a4)[uVar10];
        pbVar9 = pbVar9 + 1;
        uVar10 = (uVar10 + 1) % 9;
      } while (pbVar9 < local_3c + 4);
      *pbVar9 = 0;
      local_15c = (LPVOID)0xba1d;
      pFVar6 = (FARPROC)0x0;
      if (pHVar5 != (HMODULE)0x0) {
        pbVar9 = local_3c;
        uVar10 = 0;
        iVar12 = (int)&DAT_004605dc - (int)pbVar9;
        do {
          if (local_3c + 0x19 <= pbVar9) break;
          *pbVar9 = pbVar9[iVar12] ^ (&DAT_004605a4)[uVar10];
          pbVar9 = pbVar9 + 1;
          uVar10 = (uVar10 + 1) % 9;
        } while (pbVar9 + iVar12 < &DAT_004605f5);
        *pbVar9 = 0;
        pFVar6 = GetProcAddress(pHVar5,(LPCSTR)local_3c);
      }
      if (pFVar6 != (FARPROC)0x0) {
        local_150 = 0;
        uVar17 = 0;
        uVar15 = 4;
        pDVar14 = &local_150;
        uVar13 = 7;
        pvVar8 = GetCurrentProcess();
        iVar12 = (*pFVar6)(pvVar8,uVar13,pDVar14,uVar15,uVar17);
        if ((iVar12 == 0) && (local_150 != 0)) {
          local_15c = (LPVOID)0xba19;
        }
      }
      puVar11 = local_14c;
      if (pHVar5 != (HMODULE)0x0) {
        pbVar9 = local_3c;
        uVar10 = 0;
        do {
          if (local_3c + 4 <= pbVar9) break;
          *pbVar9 = *pbVar9 ^ (&DAT_004605a4)[uVar10];
          pbVar9 = pbVar9 + 1;
          uVar10 = (uVar10 + 1) % 9;
        } while (pbVar9 < local_3c + 4);
        *pbVar9 = 0;
      }
      if (((uint)local_15c & 4) == 0) {
LAB_00988312:
        if (-1 < (int)local_148) {
          FUN_008c9297(0x16);
          FUN_0044fc25();
          if (-1 < (int)local_148) goto LAB_00988369;
        }
      }
      else if (((*(byte *)(local_14c + 1) & 0xe) == 0) || (cVar4 = FUN_00986f95(), cVar4 != '\0')) {
        if (*(char *)(local_154 + 0x14) == '\0') {
          local_158 = 0xbaadf00d;
          dwOptions = 2;
          BVar16 = 0;
          dwDesiredAccess = 0;
          lpTargetHandle = &local_15c;
          pvVar8 = GetCurrentProcess();
          hSourceHandle = GetCurrentThread();
          hSourceProcessHandle = GetCurrentProcess();
          BVar16 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,pvVar8,lpTargetHandle,
                                   dwDesiredAccess,BVar16,dwOptions);
          if ((BVar16 != 0) &&
             (pvVar8 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,
                                    (LPTHREAD_START_ROUTINE)&DAT_0062d7a0,local_15c,0,&local_150),
             pvVar8 != (HANDLE)0x0)) {
            WaitForSingleObject(pvVar8,0xffffffff);
            BVar16 = GetExitCodeThread(pvVar8,&local_158);
            if (BVar16 == 0) {
              local_158 = 0xffffffff;
            }
            Ordinal_5251(pvVar8);
          }
          if ((local_158 & 0xd9bb259c) < 0xc153b2) {
            puVar11[1] = puVar11[1] & 0x101;
          }
          if (((puVar11[1] & 0x20) != 0) && ((puVar11[1] & 0x1e) != 0)) {
            local_8 = (undefined *)0x0;
            pcVar3 = (code *)swi(1);
            (*pcVar3)();
            puVar11 = local_14c;
            local_8 = (undefined *)0xfffffffe;
            if (param_1 != 0) goto LAB_00988312;
            local_148 = FUN_0053d016(local_14c[4],0xfe,&local_150);
            local_141 = '\0';
            pbVar9 = local_3c;
            uVar10 = 0;
            iVar12 = (int)&DAT_004605b0 - (int)pbVar9;
            do {
              if (local_3c + 0xc <= pbVar9) break;
              *pbVar9 = pbVar9[iVar12] ^ (&DAT_004605a4)[uVar10];
              pbVar9 = pbVar9 + 1;
              uVar10 = (uVar10 + 1) % 9;
            } while (pbVar9 + iVar12 < &DAT_004605bc);
            *pbVar9 = 0;
            pHVar5 = GetModuleHandleA((LPCSTR)local_3c);
            if (pHVar5 != (HMODULE)0x0) {
              pbVar9 = local_3c;
              uVar10 = 0;
              iVar12 = (int)&DAT_00460610 - (int)pbVar9;
              do {
                if (local_3c + 0xb <= pbVar9) break;
                *pbVar9 = pbVar9[iVar12] ^ (&DAT_004605a4)[uVar10];
                pbVar9 = pbVar9 + 1;
                uVar10 = (uVar10 + 1) % 9;
                puVar11 = local_14c;
              } while (pbVar9 + iVar12 < &DAT_0046061b);
              *pbVar9 = 0;
              pFVar6 = GetProcAddress(pHVar5,(LPCSTR)local_3c);
              if (pFVar6 != (FARPROC)0x0) {
                local_141 = (char)*pFVar6;
              }
            }
            pbVar9 = local_3c;
            uVar10 = 0;
            do {
              if (local_3c + 4 <= pbVar9) break;
              *pbVar9 = *pbVar9 ^ (&DAT_004605a4)[uVar10];
              pbVar9 = pbVar9 + 1;
              uVar10 = (uVar10 + 1) % 9;
            } while (pbVar9 < local_3c + 4);
            *pbVar9 = 0;
            if (local_141 == -0x34) {
              local_148 = local_148 & 0x81;
            }
            if ((local_148 != 0) || (local_150 != 1)) goto LAB_009880a7;
          }
          local_148 = FUN_00543057(0x18000000,0xf0,*puVar11);
          puVar11 = local_14c;
          if (-1 < (int)local_148) {
            if (*(int *)*local_14c != 0) {
              FUN_009908e2(local_154,(int *)*local_14c,local_14c[1]);
            }
            local_148 = FUN_0099033a(local_154,puVar11);
          }
          goto LAB_00988312;
        }
LAB_009880a7:
        local_148 = 0x80155201;
      }
      else {
        local_148 = 0x80155209;
      }
    }
  }
  piVar2 = (int *)*local_14c;
  if (piVar2 != (int *)0x0) {
    if (*piVar2 == 0) {
      FUN_004fe720(piVar2);
    }
    else {
      iVar12 = *piVar2;
      *piVar2 = 0;
      FUN_00991153();
      FUN_005430c2(iVar12);
    }
  }
LAB_00988369:
  if (local_154 != 0) {
    FUN_0098e5a1();
  }
  FUN_0055f2b0();
  return;
}

