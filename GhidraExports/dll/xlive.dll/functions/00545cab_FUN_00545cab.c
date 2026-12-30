// FUN_00545cab at 00545cab

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

void FUN_00545cab(int param_1)

{
  char *pcVar1;
  code *pcVar2;
  ushort uVar3;
  DWORD DVar4;
  HANDLE hSourceHandle;
  HANDLE hSourceProcessHandle;
  dword *pdVar5;
  HANDLE pvVar6;
  int iVar7;
  char cVar8;
  dword dVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  FARPROC pFVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  LPVOID *lpTargetHandle;
  undefined4 uVar17;
  int *piVar18;
  BOOL BVar19;
  undefined4 uVar20;
  DWORD dwOptions;
  undefined4 uVar21;
  DWORD local_360;
  HMODULE local_35c;
  undefined1 local_358 [28];
  LPVOID local_33c [2];
  short local_334;
  int local_330;
  HRESULT local_32c;
  DWORD local_328;
  undefined4 local_324;
  int local_320;
  int local_31c [2];
  int local_314 [2];
  FARPROC local_30c;
  FARPROC local_308;
  uint local_304;
  HMODULE local_300;
  HANDLE local_2fc;
  undefined4 local_2f8;
  HINSTANCE__ local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  uint local_2e8 [2];
  DWORD local_2e0 [2];
  HMODULE local_2d8;
  char local_2d1;
  byte local_2d0 [260];
  byte local_1cc [260];
  byte local_c8 [28];
  byte local_ac [28];
  byte local_90 [56];
  byte local_58 [28];
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_009d8130;
  uStack_c = 0x545cba;
  local_330 = param_1;
  local_32c = CoInitializeEx((LPVOID)0x0,0);
  do {
    local_2fc = DAT_00a6f824;
    DVar4 = 1;
    if (*(int *)(param_1 + 0x20) != 0) {
      local_2f8 = DAT_00a6f820;
      DVar4 = 2;
    }
    local_328 = WaitForMultipleObjects(DVar4,&local_2fc,0,0xffffffff);
    if (DAT_00a62ae8 == 0xffff) {
      DAT_00a62ae8 = 0xffff;
      FUN_004d3ac5(&DAT_00a62ae8,2);
      DAT_00a62ae8 = DAT_00a62ae8 & 0xef8;
      if (DAT_00a62ae8 == 0) {
        DAT_00a62ae8 = 1;
      }
    }
    if (DAT_00a62ae4 % (uint)DAT_00a62ae8 != 0) goto LAB_00546850;
    DAT_00a62ae8 = 0xffff;
    FUN_004d3ac5(local_2e8,2);
    uVar11 = (local_2e8[0] & 0xffff) % 0xf;
    local_2e8[0] = uVar11 + 1;
    switch(uVar11) {
    case 0:
      pbVar10 = local_58;
      uVar11 = 0;
      iVar14 = (int)&DAT_004048ac - (int)pbVar10;
      do {
        if (local_58 + 0xc <= pbVar10) break;
        *pbVar10 = pbVar10[iVar14] ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 + iVar14 < &DAT_004048b8);
      *pbVar10 = 0;
      local_2d8 = GetModuleHandleA((LPCSTR)local_58);
      pbVar10 = local_58;
      uVar11 = 0;
      do {
        if (local_58 + 4 <= pbVar10) break;
        *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 < local_58 + 4);
      *pbVar10 = 0;
      local_30c = (FARPROC)0x0;
      if (local_2d8 != (HMODULE)0x0) {
        pbVar10 = local_58;
        uVar11 = 0;
        iVar14 = (int)&DAT_004048b8 - (int)pbVar10;
        do {
          if (local_58 + 0x11 <= pbVar10) break;
          *pbVar10 = pbVar10[iVar14] ^ (&DAT_004048a0)[uVar11];
          pbVar10 = pbVar10 + 1;
          uVar11 = (uVar11 + 1) % 9;
        } while (pbVar10 + iVar14 < &DAT_004048c9);
        *pbVar10 = 0;
        local_30c = GetProcAddress(local_2d8,(LPCSTR)local_58);
        pbVar10 = local_58;
        uVar11 = 0;
        do {
          if (local_58 + 4 <= pbVar10) break;
          *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
          pbVar10 = pbVar10 + 1;
          uVar11 = (uVar11 + 1) % 9;
        } while (pbVar10 < local_58 + 4);
        *pbVar10 = 0;
      }
      local_2d1 = '\0';
      if (local_30c != (FARPROC)0x0) {
        iVar14 = (*local_30c)();
LAB_00545eb2:
        if (iVar14 != 0) {
          local_2d1 = '\x01';
        }
      }
      goto LAB_00545ebb;
    case 1:
      local_324 = 0x18;
      local_8 = (undefined *)0xfffffffe;
      bVar15 = true;
      break;
    case 2:
      local_2e0[0] = 0x1000;
      dwOptions = 2;
      BVar19 = 0;
      DVar4 = 0;
      lpTargetHandle = local_33c;
      pvVar6 = GetCurrentProcess();
      hSourceHandle = GetCurrentThread();
      hSourceProcessHandle = GetCurrentProcess();
      BVar19 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,pvVar6,lpTargetHandle,DVar4,BVar19
                               ,dwOptions);
      if (BVar19 != 0) {
        local_2e0[0] = local_2e0[0] | 0x57b9fff0;
        pvVar6 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&DAT_0062d7a0,
                              local_33c[0],0,&local_360);
        if (pvVar6 != (HANDLE)0x0) {
          WaitForSingleObject(pvVar6,0xffffffff);
          BVar19 = GetExitCodeThread(pvVar6,local_2e0);
          if (BVar19 == 0) {
            local_2e0[0] = 0xbaf03002;
          }
          Ordinal_5251(pvVar6);
        }
      }
      if (0x4c9f9 < (local_2e0[0] & 0xe5937cb2)) goto LAB_00546850;
      goto switchD_00545d9b_default;
    case 3:
      local_2d1 = '\0';
      pbVar10 = local_90 + 0x1c;
      uVar11 = 0;
      iVar14 = (int)&DAT_004048ac - (int)pbVar10;
      do {
        if (local_90 + 0x28 <= pbVar10) break;
        *pbVar10 = pbVar10[iVar14] ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 + iVar14 < &DAT_004048b8);
      *pbVar10 = 0;
      local_2d8 = GetModuleHandleA((LPCSTR)(local_90 + 0x1c));
      cVar8 = local_2d1;
      if (local_2d8 != (HMODULE)0x0) {
        pbVar10 = local_90 + 0x1c;
        uVar11 = 0;
        iVar14 = (int)&DAT_00404904 - (int)pbVar10;
        do {
          if (local_90 + 0x2a <= pbVar10) break;
          *pbVar10 = pbVar10[iVar14] ^ (&DAT_004048a0)[uVar11];
          pbVar10 = pbVar10 + 1;
          uVar11 = (uVar11 + 1) % 9;
        } while (pbVar10 + iVar14 < &DAT_00404912);
        *pbVar10 = 0;
        pFVar13 = GetProcAddress(local_2d8,(LPCSTR)(local_90 + 0x1c));
        cVar8 = local_2d1;
        if (pFVar13 != (FARPROC)0x0) {
          cVar8 = (char)*pFVar13;
        }
      }
      pbVar10 = local_90 + 0x1c;
      uVar11 = 0;
      do {
        if (local_90 + 0x20 <= pbVar10) break;
        *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 < local_90 + 0x20);
      goto LAB_00546126;
    case 4:
      pbVar10 = local_c8;
      uVar11 = 0;
      iVar14 = (int)&DAT_004048cc - (int)pbVar10;
      do {
        if (local_c8 + 9 <= pbVar10) break;
        *pbVar10 = pbVar10[iVar14] ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 + iVar14 < &DAT_004048d5);
      *pbVar10 = 0;
      local_300 = GetModuleHandleA((LPCSTR)local_c8);
      pbVar10 = local_c8;
      uVar11 = 0;
      do {
        if (local_c8 + 4 <= pbVar10) break;
        *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 < local_c8 + 4);
      *pbVar10 = 0;
      local_2d8 = (HMODULE)0xba1d;
      pFVar13 = (FARPROC)0x0;
      if (local_300 != (HMODULE)0x0) {
        pbVar10 = local_ac;
        iVar14 = (int)&DAT_004048d8 - (int)pbVar10;
        do {
          if (local_ac + 0x19 <= pbVar10) break;
          *pbVar10 = pbVar10[iVar14] ^ (byte)pFVar13[0x4048a0];
          pbVar10 = pbVar10 + 1;
          pFVar13 = (FARPROC)((uint)(pFVar13 + 1) % 9);
        } while (pbVar10 + iVar14 < &DAT_004048f1);
        *pbVar10 = 0;
        pFVar13 = GetProcAddress(local_300,(LPCSTR)local_ac);
      }
      if (pFVar13 != (FARPROC)0x0) {
        local_31c[0] = 0;
        uVar21 = 0;
        uVar20 = 4;
        piVar18 = local_31c;
        uVar17 = 7;
        pvVar6 = GetCurrentProcess();
        iVar14 = (*pFVar13)(pvVar6,uVar17,piVar18,uVar20,uVar21);
        if ((iVar14 == 0) && (local_31c[0] != 0)) {
          local_2d8 = (HMODULE)0xba19;
        }
      }
      if (local_300 != (HMODULE)0x0) {
        pbVar10 = local_ac;
        uVar11 = 0;
        do {
          if (local_ac + 4 <= pbVar10) break;
          *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
          pbVar10 = pbVar10 + 1;
          uVar11 = (uVar11 + 1) % 9;
        } while (pbVar10 < local_ac + 4);
        *pbVar10 = 0;
      }
      bVar15 = ((uint)local_2d8 & 4) == 0;
      goto LAB_0054612b;
    case 5:
      local_8 = (undefined *)0x1;
      pcVar2 = (code *)swi(1);
      (*pcVar2)();
      local_8 = (undefined *)0xfffffffe;
      bVar15 = local_334 == 0;
      break;
    case 6:
      local_2d1 = '\0';
      local_2d8 = (HMODULE)0x0;
      do {
        uVar11 = local_2d8[0x101248].unused;
        if (uVar11 < 0x104) {
          uVar12 = 0;
          if (uVar11 != 0) {
            iVar14 = local_2d8[0x101245].unused;
            do {
              local_2d0[uVar12] = *(byte *)(iVar14 + uVar12) ^ 0x48;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar11);
          }
          local_2d0[uVar12] = 0;
          pvVar6 = CreateFileA((LPCSTR)local_2d0,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                               (HANDLE)0x0);
          if (pvVar6 != (HANDLE)0xffffffff) {
            Ordinal_5251(pvVar6);
            local_2d1 = local_2d1 + '\x01';
          }
        }
        local_2d8 = local_2d8 + 1;
      } while (local_2d8 < (HMODULE)0xc);
      goto LAB_00545ebb;
    case 7:
      local_2d8 = &local_2f4;
      bVar15 = *(char *)((int)ProcessEnvironmentBlock + 2) == '\0';
      break;
    case 8:
      local_2d1 = '\0';
      local_2d8 = (HMODULE)0x0;
      do {
        uVar11 = local_2d8[0x101248].unused;
        if (uVar11 < 0x104) {
          uVar12 = 0;
          if (uVar11 != 0) {
            iVar14 = local_2d8[0x101245].unused;
            do {
              local_1cc[uVar12] = *(byte *)(iVar14 + uVar12) ^ 0x48;
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar11);
          }
          local_1cc[uVar12] = 0;
          pvVar6 = CreateFileA((LPCSTR)local_1cc,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                               (HANDLE)0x0);
          if (pvVar6 != (HANDLE)0xffffffff) {
            Ordinal_5251(pvVar6);
            local_2d1 = local_2d1 + '\x01';
          }
        }
        local_2d8 = local_2d8 + 1;
      } while (local_2d8 < (HMODULE)0xc);
      goto LAB_00545ebb;
    case 9:
      local_2d1 = '\0';
      pbVar10 = local_90;
      uVar11 = 0;
      iVar14 = (int)&DAT_004048ac - (int)pbVar10;
      do {
        if (local_90 + 0xc <= pbVar10) break;
        *pbVar10 = (&DAT_004048a0)[uVar11] ^ pbVar10[iVar14];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 + iVar14 < &DAT_004048b8);
      *pbVar10 = 0;
      local_2d8 = GetModuleHandleA((LPCSTR)local_90);
      cVar8 = local_2d1;
      if (local_2d8 != (HMODULE)0x0) {
        pbVar10 = local_90;
        uVar11 = 0;
        iVar14 = (int)&DAT_004048f4 - (int)pbVar10;
        do {
          if (local_90 + 0xf <= pbVar10) break;
          *pbVar10 = (&DAT_004048a0)[uVar11] ^ pbVar10[iVar14];
          pbVar10 = pbVar10 + 1;
          uVar11 = (uVar11 + 1) % 9;
        } while (pbVar10 + iVar14 < &DAT_00404903);
        *pbVar10 = 0;
        pFVar13 = GetProcAddress(local_2d8,(LPCSTR)local_90);
        cVar8 = local_2d1;
        if (pFVar13 != (FARPROC)0x0) {
          cVar8 = (char)*pFVar13;
        }
      }
      pbVar10 = local_90;
      uVar11 = 0;
      do {
        if (local_90 + 4 <= pbVar10) break;
        *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 < local_90 + 4);
LAB_00546126:
      *pbVar10 = 0;
      bVar15 = cVar8 == -0x34;
LAB_0054612b:
      if (bVar15) goto switchD_00545d9b_default;
      goto LAB_00546850;
    case 10:
      local_304 = 1;
      pdVar5 = &DWORD_00a276a4;
      local_2d8 = (HMODULE)0x0;
      dVar9 = 0x6278d0;
      do {
        iVar14 = 0;
        if (*(int *)(dVar9 + 0x400000) != 0) {
          iVar7 = 0;
          do {
            pcVar1 = *(char **)(iVar7 + pdVar5[4] + 0x400000);
            if ((pcVar1 != (char *)0x0) && (*pcVar1 == -0x34)) {
              local_304 = local_304 | 0xcc;
            }
            iVar14 = iVar14 + 1;
            iVar7 = iVar14 * 4;
          } while (*(int *)(iVar7 + 0x400000 + dVar9) != 0);
        }
        local_2d8 = (HMODULE)((int)&local_2d8->unused + 1);
        pdVar5 = &DWORD_00a276a4 + (int)local_2d8 * 5;
        dVar9 = *pdVar5;
      } while (dVar9 != 0);
      bVar15 = local_304 < 0x40;
      bVar16 = local_304 == 0x40;
      goto LAB_005465e9;
    case 0xb:
      local_35c = GetModuleHandleA("ntdll.dll");
      local_2d8 = (HMODULE)0xf9f2;
      pFVar13 = (FARPROC)0x0;
      if (local_35c != (HMODULE)0x0) {
        pFVar13 = GetProcAddress(local_35c,"ZwQueryInformationProcess");
      }
      if (pFVar13 != (FARPROC)0x0) {
        local_320 = 0;
        uVar21 = 0;
        uVar20 = 4;
        piVar18 = &local_320;
        uVar17 = 7;
        pvVar6 = GetCurrentProcess();
        iVar14 = (*pFVar13)(pvVar6,uVar17,piVar18,uVar20,uVar21);
        if ((iVar14 == 0) && (local_320 != 0)) {
          local_2d8 = (HMODULE)0xf9ec;
        }
      }
      bVar15 = ((uint)local_2d8 & 4) == 0;
      break;
    case 0xc:
      pbVar10 = local_3c;
      uVar11 = 0;
      iVar14 = (int)&DAT_004048cc - (int)pbVar10;
      do {
        if (local_3c + 9 <= pbVar10) break;
        *pbVar10 = (&DAT_004048a0)[uVar11] ^ pbVar10[iVar14];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 + iVar14 < &DAT_004048d5);
      *pbVar10 = 0;
      local_2d8 = GetModuleHandleA((LPCSTR)local_3c);
      pbVar10 = local_3c;
      uVar11 = 0;
      do {
        if (local_3c + 4 <= pbVar10) break;
        *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
        pbVar10 = pbVar10 + 1;
        uVar11 = (uVar11 + 1) % 9;
      } while (pbVar10 < local_3c + 4);
      *pbVar10 = 0;
      local_308 = (FARPROC)0x0;
      if (local_2d8 != (HMODULE)0x0) {
        pbVar10 = local_3c;
        uVar11 = 0;
        iVar14 = (int)&DAT_004048d8 - (int)pbVar10;
        do {
          if (local_3c + 0x19 <= pbVar10) break;
          *pbVar10 = (&DAT_004048a0)[uVar11] ^ pbVar10[iVar14];
          pbVar10 = pbVar10 + 1;
          uVar11 = (uVar11 + 1) % 9;
        } while (pbVar10 + iVar14 < &DAT_004048f1);
        *pbVar10 = 0;
        local_308 = GetProcAddress(local_2d8,(LPCSTR)local_3c);
        pbVar10 = local_3c;
        uVar11 = 0;
        do {
          if (local_3c + 4 <= pbVar10) break;
          *pbVar10 = *pbVar10 ^ (&DAT_004048a0)[uVar11];
          pbVar10 = pbVar10 + 1;
          uVar11 = (uVar11 + 1) % 9;
        } while (pbVar10 < local_3c + 4);
        *pbVar10 = 0;
      }
      local_2d1 = '\0';
      if (local_308 != (FARPROC)0x0) {
        local_314[0] = 0;
        uVar21 = 0;
        uVar20 = 4;
        piVar18 = local_314;
        uVar17 = 7;
        pvVar6 = GetCurrentProcess();
        iVar7 = (*local_308)(pvVar6,uVar17,piVar18,uVar20,uVar21);
        iVar14 = local_314[0];
        if (iVar7 == 0) goto LAB_00545eb2;
      }
LAB_00545ebb:
      bVar15 = local_2d1 == '\0';
      break;
    case 0xd:
      local_8 = (undefined *)0x2;
      local_2ec = 0;
      pcVar2 = (code *)swi(0x41);
      uVar3 = (*pcVar2)();
      local_2ec = CONCAT22(local_2ec._2_2_,uVar3);
      local_8 = (undefined *)0xfffffffe;
      bVar15 = uVar3 < 0x1000;
      bVar16 = uVar3 == 0x1000;
LAB_005465e9:
      if (!bVar15 && !bVar16) goto switchD_00545d9b_default;
      goto LAB_00546850;
    case 0xe:
      local_8 = (undefined *)0x3;
      local_2f0 = 0;
      pcVar2 = (code *)swi(0x41);
      uVar3 = (*pcVar2)();
      local_2f0 = CONCAT22(local_2f0._2_2_,uVar3);
      local_8 = (undefined *)0xfffffffe;
      if (uVar3 < 0x1001) goto LAB_00546850;
    default:
      goto switchD_00545d9b_default;
    }
    if (!bVar15) {
switchD_00545d9b_default:
      FUN_005386f9(0xfe,0x80000011,0,local_358,0x1c);
    }
LAB_00546850:
    DAT_00a62ae4 = DAT_00a62ae4 + 1;
    iVar14 = 0;
    if (local_328 == 0) {
      uVar11 = 0;
      do {
        if (1 < uVar11) break;
        iVar14 = FUN_005459b5(uVar11);
        uVar11 = uVar11 + 1;
      } while (iVar14 == 0);
    }
    else if (local_328 == 1) {
      iVar14 = FUN_005459b5(2);
    }
    param_1 = local_330;
    if (iVar14 != 0) {
      *(uint *)(local_330 + 8) =
           *(uint *)(local_330 + 8) & 0xff07ffff | *(uint *)(iVar14 + 8) & 0xf80000;
      FUN_008c9297(0xd);
      FUN_0044fc25();
      FUN_005458ac(iVar14);
      FUN_008c9297(0xd);
      FUN_0044fc25();
      FUN_00544262();
    }
    if (DAT_00a6f898 != 0) {
      if ((local_32c == 0) || (local_32c == 1)) {
        CoUninitialize();
      }
      FUN_0055f2b0();
      return;
    }
  } while( true );
}

