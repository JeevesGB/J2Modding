// FUN_0050163c at 0050163c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050163c(int *param_1)

{
  bool bVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  HANDLE pvVar4;
  int iVar5;
  BOOL BVar6;
  HCURSOR hCursor;
  int *piVar7;
  char cVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  code *pcVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int local_4c;
  char local_45;
  undefined4 local_44 [8];
  byte local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((param_1 == (int *)0x0) || (*param_1 != 0x1c)) || (param_1[1] == 0)) goto LAB_00501c0f;
  param_1[6] = 1;
  if (DAT_00a710c8 != 5) {
    bVar1 = true;
    pHVar2 = LoadLibraryA("ntdll.dll");
    if (pHVar2 != (HMODULE)0x0) {
      pFVar3 = GetProcAddress(pHVar2,"ZwQueryInformationProcess");
      if (pFVar3 != (FARPROC)0x0) {
        local_4c = 0;
        uVar17 = 0;
        uVar16 = 4;
        piVar7 = &local_4c;
        uVar14 = 7;
        pvVar4 = GetCurrentProcess();
        iVar5 = (*pFVar3)(pvVar4,uVar14,piVar7,uVar16,uVar17);
        if ((iVar5 == 0) && (local_4c != 0)) {
          bVar1 = false;
        }
      }
      FreeLibrary(pHVar2);
    }
    if (bVar1) {
      param_1[5] = 0;
    }
    else {
      param_1[5] = 1;
    }
    goto LAB_00501c0f;
  }
  FUN_00545431(1);
  if (DAT_00a6e974 != param_1[1]) {
    DAT_00a6e974 = param_1[1];
    FUN_00948f2c(param_1[1]);
    if ((DAT_00a6e1f0 != (HDEVNOTIFY)0x0) &&
       (BVar6 = UnregisterDeviceNotification(DAT_00a6e1f0), BVar6 != 0)) {
      DAT_00a6e1f0 = (HDEVNOTIFY)0x0;
    }
    puVar12 = local_44;
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    local_44[0] = 0x20;
    local_44[1] = 5;
    DAT_00a6e1f0 = RegisterDeviceNotificationA((HANDLE)param_1[1],local_44,4);
  }
  uVar10 = 0;
  if (DAT_00a6e9dc != 0) {
    pbVar9 = local_24;
    local_45 = '\0';
    iVar5 = (int)&DAT_00402f6c - (int)pbVar9;
    do {
      if (local_24 + 0xc <= pbVar9) break;
      *pbVar9 = pbVar9[iVar5] ^ (&DAT_00402f60)[uVar10];
      uVar10 = (uVar10 + 1) % 9;
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 + iVar5 < &DAT_00402f78);
    *pbVar9 = 0;
    pHVar2 = GetModuleHandleA((LPCSTR)local_24);
    cVar8 = local_45;
    if (pHVar2 != (HMODULE)0x0) {
      pbVar9 = local_24;
      uVar10 = 0;
      iVar5 = (int)&DAT_00402f88 - (int)pbVar9;
      do {
        if (local_24 + 0xd <= pbVar9) break;
        *pbVar9 = pbVar9[iVar5] ^ (&DAT_00402f60)[uVar10];
        uVar10 = (uVar10 + 1) % 9;
        pbVar9 = pbVar9 + 1;
      } while (pbVar9 + iVar5 < &DAT_00402f95);
      *pbVar9 = 0;
      pFVar3 = GetProcAddress(pHVar2,(LPCSTR)local_24);
      cVar8 = local_45;
      if (pFVar3 != (FARPROC)0x0) {
        cVar8 = (char)*pFVar3;
      }
    }
    pbVar9 = local_24;
    uVar10 = 0;
    do {
      if (local_24 + 4 <= pbVar9) break;
      *pbVar9 = *pbVar9 ^ (&DAT_00402f60)[uVar10];
      uVar10 = (uVar10 + 1) % 9;
      pbVar9 = pbVar9 + 1;
    } while (pbVar9 < local_24 + 4);
    *pbVar9 = 0;
    if (cVar8 == -0x34) {
      param_1[2] = (uint)param_1[2] >> 6;
    }
    uVar10 = param_1[2];
    if (DAT_00a6e9d8 == 0) {
      if (uVar10 == 6) {
        FUN_004ffc9e(param_1[3]);
        param_1[6] = 1;
LAB_00501bd8:
        param_1[5] = 0;
      }
      else {
        if ((uVar10 != 0x101) && (uVar10 != 0x104)) goto LAB_00501bd8;
        iVar5 = FUN_004ffcea(param_1);
        if (iVar5 == 0) {
          param_1[5] = 0;
        }
        else {
          uVar14 = FUN_0054cbf7(0);
          FUN_0054c250(0x53,1);
          FUN_0054cc52(uVar14);
          FUN_0053975a(0);
          param_1[5] = 1;
        }
        uVar10 = (uint)(param_1[5] == 0);
LAB_00501bc4:
        param_1[6] = uVar10;
      }
    }
    else {
      if (uVar10 < 0x201) {
        if (uVar10 == 0x200) {
          param_1[5] = 1;
          if (DAT_00a6e2d0 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = FUN_00500540(&LAB_00556725,0,1);
          }
          if ((iVar5 < 0) || (piVar7 = (int *)FUN_00543191(0x1c), piVar7 == (int *)0x0))
          goto LAB_005019bf;
          uVar14 = 1;
LAB_00501a09:
          pcVar15 = FUN_00500409;
LAB_005019a6:
          piVar11 = param_1;
          piVar13 = piVar7;
          for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar13 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar13 = piVar13 + 1;
          }
LAB_005019ac:
          FUN_00500540(pcVar15,piVar7,uVar14);
          goto LAB_005019bf;
        }
        if (uVar10 < 0x87) {
          if (uVar10 != 0x86) {
            if (uVar10 == 6) {
              FUN_004ffc9e(param_1[3]);
            }
            else {
              if (uVar10 == 0x20) {
                if (DAT_00a6e2d0 == 0) {
                  if ((short)param_1[4] == 1) {
                    hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
                    SetCursor(hCursor);
                    param_1[5] = 1;
                  }
                  else {
                    param_1[5] = 0;
                  }
                  uVar10 = param_1[5];
                  goto LAB_00501bc4;
                }
                FUN_00556743(param_1[3],param_1[4],param_1 + 5);
                goto LAB_00501bdd;
              }
              if (uVar10 != 0x51) goto LAB_0050187a;
            }
          }
LAB_00501b46:
          iVar5 = FUN_00949144(param_1[1],param_1[2],param_1[3],param_1[4]);
          param_1[6] = iVar5;
          if ((param_1[2] == 6) || (param_1[2] == 0x86)) {
            param_1[5] = 0;
          }
          else {
            param_1[5] = 1;
          }
          goto LAB_00501bdd;
        }
        if (uVar10 < 0x100) {
LAB_0050187a:
          param_1[5] = 0;
          goto LAB_00501bdd;
        }
        if ((0x102 < uVar10) && (uVar10 != 0x104)) {
          if ((0x10c < uVar10) && (uVar10 < 0x110)) goto LAB_00501b46;
          goto LAB_0050187a;
        }
        if (param_1[3] != 0x1b) {
          iVar5 = FUN_004ffcea(param_1);
          if ((iVar5 == 0) || ((param_1[2] != 0x100 && (param_1[2] != 0x104)))) {
            param_1[5] = 0;
          }
          else {
            iVar5 = FUN_00500321(0);
            param_1[5] = iVar5;
            if (iVar5 != 0) {
              FUN_0055628c(0,0,0);
            }
          }
          if ((param_1[5] != 0) || (param_1[2] == 0x104)) goto LAB_005019bf;
          param_1[5] = 1;
          piVar7 = (int *)FUN_00543191(0x1c);
          if (piVar7 == (int *)0x0) goto LAB_005019bf;
          uVar14 = 0;
          pcVar15 = FUN_004ff9d4;
          goto LAB_005019a6;
        }
        param_1[5] = 1;
        if ((uVar10 == 0x100) && (iVar5 = FUN_00500321(1), iVar5 != 0)) {
          FUN_004fec7e(0,0);
        }
        iVar5 = param_1[5];
      }
      else {
        if (0x20d < uVar10) {
          if ((0x280 < uVar10) && ((uVar10 < 0x283 || (uVar10 == 0x286)))) goto LAB_00501b46;
          goto LAB_0050187a;
        }
        if (0x20b < uVar10) goto LAB_00501b08;
        if (uVar10 < 0x201) goto LAB_0050187a;
        if (0x209 < uVar10) {
          if (uVar10 != 0x20a) {
            if (uVar10 != 0x20b) goto LAB_0050187a;
            if (*(short *)((int)param_1 + 0xe) == 1) {
              piVar7 = (int *)FUN_00543191(0x1c);
              if (piVar7 != (int *)0x0) {
                *piVar7 = *param_1;
                piVar7[1] = param_1[1];
                piVar7[2] = 0x100;
                piVar7[3] = 0x5801;
                piVar7[4] = 0;
                piVar7[5] = 0;
                piVar7[6] = param_1[6];
                FUN_00500540(FUN_004ff9d4,piVar7,0);
              }
              goto LAB_00501bdd;
            }
            goto LAB_00501b08;
          }
          param_1[5] = 1;
          FUN_004fe988();
          local_4c = FUN_0093861b();
          if (local_4c == 0) {
            local_4c = FUN_00938621(0);
          }
          FUN_004fe9a0();
          if ((local_4c == 0) || (piVar7 = (int *)FUN_00543191(0x20), piVar7 == (int *)0x0))
          goto LAB_005019bf;
          uVar14 = 1;
          piVar11 = param_1;
          piVar13 = piVar7;
          for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar13 = *piVar11;
            piVar11 = piVar11 + 1;
            piVar13 = piVar13 + 1;
          }
          piVar7[7] = local_4c;
          pcVar15 = FUN_0050043f;
          goto LAB_005019ac;
        }
LAB_00501b08:
        param_1[5] = 1;
        piVar7 = (int *)FUN_00543191(0x1c);
        if (piVar7 != (int *)0x0) {
          uVar14 = 0;
          goto LAB_00501a09;
        }
LAB_005019bf:
        iVar5 = param_1[5];
      }
      param_1[6] = (uint)(iVar5 == 0);
    }
LAB_00501bdd:
    if (param_1[2] == 0x219) {
      if (DAT_00a7b5a8 != (HANDLE)0x0) {
        SetEvent(DAT_00a7b5a8);
      }
      _DAT_00a6e9a8 = _DAT_00a6e9a8 | 4;
    }
  }
  FUN_00545431(0xffffffff);
LAB_00501c0f:
  FUN_0045228a();
  return;
}

