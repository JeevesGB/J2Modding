// FUN_00575110 at 00575110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00575110(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  HMODULE hmod;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  short *psVar7;
  uint uVar8;
  short sVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  short *psVar12;
  _OSVERSIONINFOA *p_Var13;
  code *pcVar14;
  char *pcVar15;
  HANDLE pvVar16;
  bool bVar17;
  DWORD DVar18;
  uint *local_274;
  _PROCESS_INFORMATION local_270;
  undefined1 local_260 [4];
  undefined1 local_25c [4];
  undefined1 local_258 [4];
  char *local_254;
  _STARTUPINFOA local_250;
  _OSVERSIONINFOA local_208 [3];
  
  local_250.cb = 0x40;
  GlobalMemoryStatusEx((LPMEMORYSTATUSEX)&local_250);
  DAT_007a0bf4 = (uint)(((uint)local_250.lpDesktop >> 0x14 | (int)local_250.lpTitle << 0xc) < 0x400)
  ;
  _memset(local_208,0,0x94);
  local_208[0].dwOSVersionInfoSize = 0x94;
  GetVersionExA(local_208);
  DVar18 = 0;
  DAT_007a0bfc = (uint)(5 < local_208[0].dwMajorVersion);
  hmod = GetModuleHandleA((LPCSTR)0x0);
  DAT_007a0b84 = SetWindowsHookExA(0xd,(HOOKPROC)&LAB_005708d0,hmod,DVar18);
  SystemParametersInfoA(0x10,0,local_260,0);
  SystemParametersInfoA(0x53,0,local_25c,0);
  SystemParametersInfoA(0x54,0,local_258,0);
  SystemParametersInfoA(0x11,0,(PVOID)0x0,0);
  SystemParametersInfoA(0x55,0,(PVOID)0x0,0);
  SystemParametersInfoA(0x56,0,(PVOID)0x0,0);
  DAT_0079a334 = GetCurrentThreadId();
  DAT_007a0b9c = 1;
  if ((param_3 != (char *)0x0) && (iVar2 = 0, *param_3 != '\0')) {
    do {
      iVar2 = iVar2 + 1;
    } while (param_3[iVar2] != '\0');
    if (iVar2 != 0) {
      pcVar3 = param_3;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      piVar4 = FUN_00571db0();
      puVar5 = (uint *)FUN_0056e300(pcVar3 + (1 - (int)(param_3 + 1)),8,0,0,piVar4);
      pcVar3 = param_3;
      do {
        cVar1 = *pcVar3;
        pcVar3[(int)puVar5 - (int)param_3] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_274 = puVar5;
      __strlwr((char *)puVar5);
      puVar6 = FUN_006b94b0(puVar5,".jgsf");
      if (puVar6 == (uint *)0x0) {
        GetCurrentDirectoryA(0x100,&DAT_0079a4c0);
        FUN_0056e3b0((int)puVar5);
      }
      else {
        GetModuleFileNameW((HMODULE)0x0,(LPWSTR)local_208,0x100);
        FUN_0040c436(&local_270.hProcess);
        sVar9 = *(short *)local_270.hProcess;
        psVar12 = (short *)0x0;
        psVar7 = local_270.hProcess;
        if (sVar9 != 0) {
          do {
            bVar17 = sVar9 == 0x5c;
            sVar9 = psVar7[1];
            if (bVar17) {
              psVar12 = psVar7;
            }
            psVar7 = psVar7 + 1;
          } while (sVar9 != 0);
          if (psVar12 != (short *)0x0) {
            *psVar12 = 0;
          }
        }
        psVar7 = (short *)(-(uint)(((int)local_270.hThread - (int)local_270.hProcess & 0xfffffffeU)
                                  != 0) & (uint)local_270.hProcess);
        puVar10 = &DAT_0079a4c0;
        sVar9 = *psVar7;
        while (sVar9 != 0) {
          *puVar10 = (char)*psVar7;
          psVar7 = psVar7 + 1;
          puVar10 = puVar10 + 1;
          sVar9 = *psVar7;
        }
        *puVar10 = 0;
        SetCurrentDirectoryA(&DAT_0079a4c0);
        FUN_0056e3b0((int)local_270.hProcess);
        FUN_0056e3b0((int)local_274);
      }
      goto LAB_00575365;
    }
  }
  GetCurrentDirectoryA(0x100,&DAT_0079a4c0);
LAB_00575365:
  DAT_007a0be8 = param_1;
  DAT_007a0bf0 = param_3;
  pcVar3 = param_3;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  piVar4 = FUN_00571db0();
  local_254 = (char *)FUN_0056e300(pcVar3 + (1 - (int)(param_3 + 1)),0x10,0,0,piVar4);
  if (local_254 == (char *)0x0) {
    SystemParametersInfoA(0x11,0,local_260,0);
    SystemParametersInfoA(0x55,0,local_25c,0);
    SystemParametersInfoA(0x56,0,local_258,0);
    return 0;
  }
  iVar2 = (int)local_254 - (int)param_3;
  do {
    cVar1 = *param_3;
    param_3[iVar2] = cVar1;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  cVar1 = *local_254;
  local_270.hProcess = (HANDLE)0x0;
  local_270.dwProcessId = 0;
  local_270.hThread = (undefined4 *)0x0;
  pcVar3 = local_254;
  while (cVar1 != '\0') {
    cVar1 = *pcVar3;
    while ((cVar1 != '\0' && (iVar2 = _isspace((int)cVar1), iVar2 != 0))) {
      cVar1 = pcVar3[1];
      pcVar3 = pcVar3 + 1;
    }
    cVar1 = *pcVar3;
    if (cVar1 == '\"') {
      pcVar3 = pcVar3 + 1;
    }
    local_274 = (uint *)(uint)(cVar1 == '\"');
    if ((*pcVar3 == '-') && (pcVar15 = pcVar3 + 1, pcVar3[1] != '\0')) {
      cVar1 = *pcVar15;
      p_Var13 = local_208;
      while ((cVar1 != '\0' && (iVar2 = _isspace((int)cVar1), iVar2 == 0))) {
        cVar1 = *pcVar15;
        pcVar15 = pcVar15 + 1;
        *(char *)&p_Var13->dwOSVersionInfoSize = cVar1;
        cVar1 = *pcVar15;
        p_Var13 = (_OSVERSIONINFOA *)((int)&p_Var13->dwOSVersionInfoSize + 1);
      }
      *(undefined1 *)&p_Var13->dwOSVersionInfoSize = 0;
      iVar2 = __stricmp("1",(char *)local_208);
      if (iVar2 == 0) {
        DAT_007a0c0c = 0x40000000;
      }
      else {
        iVar2 = __stricmp("2",(char *)local_208);
        if (iVar2 == 0) {
          DAT_007a0c0c = 0x40800000;
        }
        else {
          iVar2 = __stricmp("3",(char *)local_208);
          if (iVar2 == 0) {
            DAT_007a0c0c = 0x40c00000;
          }
          else {
            iVar2 = __stricmp("4",(char *)local_208);
            if (iVar2 == 0) {
              DAT_007a0c0c = 0x41000000;
            }
            else {
              iVar2 = __stricmp("5",(char *)local_208);
              if (iVar2 == 0) {
                DAT_007a0c0c = DAT_007954b4;
              }
              else {
                iVar2 = __stricmp("6",(char *)local_208);
                if (iVar2 == 0) {
                  DAT_007a0c0c = 0x42800000;
                }
                else {
                  iVar2 = __stricmp("7",(char *)local_208);
                  if (iVar2 == 0) {
                    DAT_007a0c0c = 0x42c80000;
                  }
                  else {
                    iVar2 = __stricmp("localfx",(char *)local_208);
                    if (iVar2 == 0) {
                      DAT_007a0e00 = 1;
                    }
                    else {
                      iVar2 = __stricmp("debugfx",(char *)local_208);
                      if (iVar2 == 0) {
                        DAT_007a0e00 = 1;
                        DAT_007a0e04 = 1;
                      }
                      else {
                        iVar2 = __stricmp("nonpured3d",(char *)local_208);
                        if (iVar2 == 0) {
                          DAT_00769620 = 0;
                        }
                        else {
                          iVar2 = __stricmp("mtd3d",(char *)local_208);
                          if (iVar2 == 0) {
                            DAT_007a0e08 = 1;
                          }
                          else {
                            iVar2 = __stricmp("rf",(char *)local_208);
                            if (iVar2 == 0) {
                              _DAT_007a0e0c = 1;
                            }
                            else {
                              iVar2 = __stricmp("r",(char *)local_208);
                              if (iVar2 == 0) {
                                DAT_00769624 = 0;
                              }
                              else {
                                iVar2 = __stricmp("x",(char *)local_208);
                                if (iVar2 == 0) {
                                  DAT_0076bad0 = DAT_0076bad0 | 8;
                                }
                                else {
                                  iVar2 = __stricmp("s",(char *)local_208);
                                  if (iVar2 == 0) {
                                    DAT_007a0c08 = 1;
                                  }
                                  else {
                                    iVar2 = __stricmp("n",(char *)local_208);
                                    if (iVar2 == 0) {
                                      DAT_0076bad0 = 1;
                                    }
                                    else {
                                      iVar2 = __stricmp("mce",(char *)local_208);
                                      if (iVar2 == 0) {
                                        DAT_007a0b70 = 1;
                                      }
                                      else {
                                        iVar2 = __stricmp("titlescreen",(char *)local_208);
                                        if (iVar2 == 0) {
                                          DAT_007a0b78 = 1;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (*pcVar3 == '\0') break;
    if (local_270.hThread == (undefined4 *)((int)local_270.hProcess + local_270.dwProcessId * 4)) {
      uVar8 = (local_270.dwProcessId * 3 >> 1) + 1;
      if (local_270.dwProcessId == 0) {
        uVar8 = 1;
      }
      FUN_00499865(uVar8);
    }
    puVar5 = local_274;
    puVar11 = (undefined4 *)((int)local_270.hThread + 4);
    if (local_270.hThread != (undefined4 *)0x0) {
      *(char **)local_270.hThread = pcVar3;
    }
    local_270.hThread = puVar11;
    if (*pcVar3 == '\0') break;
    do {
      if (puVar5 == (uint *)0x0) {
        iVar2 = _isspace((int)*pcVar3);
        if (iVar2 != 0) break;
      }
      else if (*pcVar3 == '\"') break;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    if (*pcVar3 == '\0') break;
    *pcVar3 = '\0';
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  if (((int)local_270.hThread - (int)local_270.hProcess & 0xfffffffcU) == 0) {
    local_274 = (uint *)0x72f21c;
    FUN_0042a6cb(&local_274);
  }
  pvVar16 = local_270.hProcess;
  pcVar14 = SystemParametersInfoA_exref;
  if (DAT_0076bb04 != 0) {
    DAT_0076bb04 = 0;
    SystemParametersInfoA(0x3a,8,&DAT_0076badc,0);
    SystemParametersInfoA(0x34,8,&DAT_0076bae4,0);
    SystemParametersInfoA(0x32,0x18,&DAT_0076baec,0);
    FUN_00575030('\0');
  }
  DVar18 = FUN_0057d6e0(&local_274);
  uVar8 = ((int)DVar18 < 0) - 1 & (uint)local_274;
  if (-1 < (int)DVar18) {
    FUN_00574fc0((void *)((int)local_270.hThread - (int)pvVar16 >> 2),(int)pvVar16);
  }
  if ((uVar8 != 0) && (uVar8 != 0xffffffff)) {
    FUN_0057d8d0();
    pcVar14 = SystemParametersInfoA_exref;
    pvVar16 = local_270.hProcess;
  }
  if (DAT_0076bb04 != 1) {
    DAT_0076bb04 = 1;
    FUN_00575030('\x01');
  }
  FUN_0056e3b0((int)local_254);
  DAT_007a0b9c = 0;
  FUN_0057d2f0();
  uVar8 = 0;
  while (DAT_007a0bf8 != 0) {
    Sleep(10);
    bVar17 = 99 < uVar8;
    uVar8 = uVar8 + 1;
    pvVar16 = local_270.hProcess;
    if (bVar17) {
      uVar8 = 0;
    }
  }
  UnhookWindowsHookEx(DAT_007a0b84);
  if ((DAT_007a0b70 != 0) && (iVar2 = SHGetFolderPathA(0,0x24,0,0,local_208), -1 < iVar2)) {
    _memset(&local_250,0,0x44);
    local_250.cb = 0x44;
    FUN_005700f0((char *)local_208,"\\ehome\\ehshell.exe");
    CreateProcessA((LPCSTR)local_208,"",(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,8,
                   (LPVOID)0x0,(LPCSTR)0x0,&local_250,&local_270);
  }
  if (pvVar16 != (HANDLE)0x0) {
    FUN_0056e3b0((int)pvVar16);
  }
  (*pcVar14)(0x11,0,local_260,0);
  (*pcVar14)(0x55,0,&local_270.hThread,0);
  (*pcVar14)(0x56,0,&stack0xfffffd88,0);
  return 0;
}

