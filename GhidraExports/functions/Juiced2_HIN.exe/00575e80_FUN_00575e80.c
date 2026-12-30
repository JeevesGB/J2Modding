// FUN_00575e80 at 00575e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00575e80(int *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  LANGID LVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  LSTATUS LVar8;
  int iVar9;
  HMONITOR hMonitor;
  BOOL BVar10;
  undefined3 extraout_var;
  byte *pbVar11;
  undefined4 extraout_ECX;
  byte *pbVar12;
  uint uVar13;
  code *pcVar14;
  HKEY pHVar15;
  int *unaff_retaddr;
  undefined4 ***pppuStack_724;
  undefined4 ***pppuStack_720;
  undefined4 ***pppuStack_71c;
  char *pcStack_718;
  undefined4 uStack_714;
  undefined4 uStack_710;
  undefined4 ***pppuStack_70c;
  undefined4 ***pppuStack_708;
  undefined4 **ppuStack_704;
  char *pcStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 ***pppuStack_6f4;
  undefined4 ***pppuStack_6f0;
  undefined4 **ppuStack_6ec;
  char *pcStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined4 ***pppuStack_6dc;
  undefined4 **ppuStack_6d8;
  undefined4 **ppuStack_6d4;
  char *pcStack_6d0;
  undefined4 uStack_6cc;
  undefined4 uStack_6c8;
  undefined4 *puStack_6c4;
  undefined4 **ppuStack_6c0;
  undefined4 **ppuStack_6bc;
  char *pcStack_6b8;
  undefined4 uStack_6b4;
  undefined4 uStack_6b0;
  undefined4 *puStack_6ac;
  undefined4 **ppuStack_6a8;
  undefined4 **ppuStack_6a4;
  char *pcStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 *puStack_694;
  undefined4 **ppuStack_690;
  undefined4 **ppuStack_68c;
  char *pcStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 *puStack_67c;
  undefined4 **ppuStack_678;
  undefined1 *puStack_674;
  char *pcStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 *puStack_664;
  undefined4 **ppuStack_660;
  undefined1 *puStack_65c;
  char *pcStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 *puStack_64c;
  undefined1 *puStack_648;
  undefined4 *puStack_644;
  char *pcStack_640;
  int *piStack_63c;
  undefined4 *puVar16;
  HKEY pHStack_600;
  HKEY apHStack_5fc [2];
  HKEY pHStack_5f4;
  int iStack_5f0;
  undefined4 uStack_5e8;
  uint uStack_5dc;
  _PROCESS_INFORMATION _Stack_5d0;
  tagMONITORINFO tStack_5c0;
  _STARTUPINFOA _Stack_598;
  CHAR aCStack_554 [4];
  char acStack_550 [256];
  char acStack_450 [1052];
  byte abStack_34 [52];
  
  iVar6 = DAT_007ad480;
  uVar13 = 0;
  if ((DAT_007ad480 == 0) ||
     (iVar4 = FUN_0056f040(*(int *)(*(int *)(DAT_007ad480 + 4) + 4) + 4 + DAT_007ad480), iVar4 == 0)
     ) {
    iVar6 = 0;
  }
  if (iVar6 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iVar6 + 4) + 4) + 4 + iVar6);
    uVar5 = InterlockedDecrement(piVar7 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = DAT_007ad480;
  if (iVar6 != 0) {
    if ((DAT_007ad480 == 0) ||
       (iVar6 = FUN_0056f040(*(int *)(*(int *)(DAT_007ad480 + 4) + 4) + 4 + DAT_007ad480),
       iVar6 == 0)) {
      iVar4 = 0;
    }
    iStack_5f0 = iVar4;
    if (iVar4 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    }
    *param_1 = iVar4;
    FUN_0059f710();
    return param_1;
  }
  FUN_00570730(DAT_007ad480,acStack_550,"Software\\THQ\\Juiced2_HIN");
  iStack_5f0 = 0;
  piVar7 = (int *)Direct3DCreate9();
  pcVar14 = RegQueryValueExA_exref;
  if (piVar7 == (int *)0x0) {
    *param_1 = 0;
    return param_1;
  }
  do {
    uVar13 = uVar13 + 1;
    uStack_5dc = uVar13;
    if (uVar13 == 3) {
      (**(code **)(*piVar7 + 8))();
LAB_005762b7:
      *unaff_retaddr = 0;
      return unaff_retaddr;
    }
    LVar8 = RegCreateKeyExA((HKEY)0x80000001,acStack_550,0,(LPSTR)0x0,0,1,(LPSECURITY_ATTRIBUTES)0x0
                            ,apHStack_5fc,(LPDWORD)0x0);
    if (LVar8 == 0) {
      puVar16 = &DAT_0079a5c0;
      uStack_5e8 = 0x10;
      (*pcVar14)();
      apHStack_5fc[0] = (HKEY)(**(code **)(*piVar7 + 0x10))();
      pHVar15 = (HKEY)0x0;
      pHStack_600 = (HKEY)0x0;
      iVar6 = 0;
      if (apHStack_5fc[0] == (HKEY)0x0) {
LAB_005760ee:
        puStack_644 = puVar16;
        pHVar15 = apHStack_5fc[0];
        piStack_63c = (int *)0x0;
        pcStack_640 = "Monitor";
        puStack_648 = (undefined1 *)0x576111;
        iVar6 = (*pcVar14)();
        if ((iVar6 == 0) && (pHVar15 != (HKEY)0x0)) {
          pHStack_600 = pHStack_5f4;
          DAT_007a0c00 = pHStack_5f4;
        }
      }
      else {
        do {
          pcStack_640 = (char *)0x576033;
          piStack_63c = piVar7;
          (**(code **)(*piVar7 + 0x14))();
          uVar13 = 0x10;
          pbVar11 = (byte *)&DAT_0079a5c0;
          pbVar12 = abStack_34;
          do {
            if (*(int *)pbVar12 != *(int *)pbVar11) goto LAB_0057605c;
            uVar13 = uVar13 - 4;
            pbVar11 = pbVar11 + 4;
            pbVar12 = pbVar12 + 4;
          } while (3 < uVar13);
          if (uVar13 == 0) {
LAB_005760c5:
            iVar9 = 0;
          }
          else {
LAB_0057605c:
            iVar4 = (uint)*pbVar12 - (uint)*pbVar11;
            pcVar14 = RegQueryValueExA_exref;
            if (iVar4 == 0) {
              if (uVar13 == 1) goto LAB_005760c5;
              iVar4 = (uint)pbVar12[1] - (uint)pbVar11[1];
              if (iVar4 == 0) {
                if (uVar13 == 2) goto LAB_005760c5;
                iVar4 = (uint)pbVar12[2] - (uint)pbVar11[2];
                if (iVar4 == 0) {
                  if ((uVar13 == 3) || (iVar4 = (uint)pbVar12[3] - (uint)pbVar11[3], iVar4 == 0))
                  goto LAB_005760c5;
                }
              }
            }
            iVar9 = 1;
            if (iVar4 < 1) {
              iVar9 = -1;
            }
          }
          if (iVar9 == 0) {
            iVar6 = iVar6 + 1;
          }
          pHVar15 = (HKEY)((int)&pHVar15->unused + 1);
        } while (pHVar15 < apHStack_5fc[0]);
        if (iVar6 != 1) goto LAB_005760ee;
      }
      hMonitor = (HMONITOR)(**(code **)(*piVar7 + 0x3c))();
      tStack_5c0.cbSize = 0x28;
      BVar10 = GetMonitorInfoA(hMonitor,&tStack_5c0);
      if (BVar10 != 0) {
        _DAT_0079a49c = tStack_5c0.rcWork.left;
        _DAT_0079a4a0 = tStack_5c0.rcWork.top;
        DAT_0079a4a4 = tStack_5c0.rcWork.right;
        DAT_0079a4a8 = tStack_5c0.rcWork.bottom;
        DAT_007a0b94 = 1;
      }
      if (pHStack_5f4 != (HKEY)0x0) {
        iStack_5f0 = 1;
      }
      RegCloseKey(apHStack_5fc[0]);
      uVar13 = uStack_5dc;
      if (iStack_5f0 != 0) {
        (**(code **)(*piVar7 + 8))();
        piStack_63c = (int *)0x5762fd;
        RegCreateKeyExA((HKEY)0x80000001,aCStack_554,0,(LPSTR)0x0,0,1,(LPSECURITY_ATTRIBUTES)0x0,
                        &pHStack_600,(LPDWORD)0x0);
        puVar1 = &stack0xfffff9fc;
        (*pcVar14)();
        puStack_644 = (undefined4 *)puVar1;
        puStack_65c = &stack0xfffff9e4;
        piStack_63c = (int *)0x0;
        pcStack_640 = "RezHeight";
        puStack_648 = (undefined1 *)0x576339;
        (*pcVar14)();
        puStack_648 = &stack0xfffff9cc;
        puStack_64c = &DAT_0076bac0;
        uStack_650 = 0;
        uStack_654 = 0;
        pcStack_658 = "RezDepth";
        ppuStack_660 = (undefined4 **)0x576357;
        (*pcVar14)();
        ppuStack_660 = &puStack_64c;
        puStack_664 = &DAT_0076bac8;
        uStack_668 = 0;
        uStack_66c = 0;
        pcStack_670 = "Antialiasing";
        puStack_674 = puStack_648;
        puStack_64c = (undefined4 *)0x4;
        ppuStack_678 = (undefined4 **)0x576375;
        (*pcVar14)();
        ppuStack_678 = &puStack_664;
        puStack_67c = &DAT_0076bad4;
        uStack_680 = 0;
        uStack_684 = 0;
        pcStack_688 = "Shaders";
        ppuStack_68c = ppuStack_660;
        puStack_664 = (undefined4 *)0x4;
        ppuStack_690 = (undefined4 **)0x576393;
        (*pcVar14)();
        ppuStack_690 = &puStack_67c;
        puStack_694 = &DAT_0076bac4;
        uStack_698 = 0;
        uStack_69c = 0;
        pcStack_6a0 = "Windowed";
        ppuStack_6a4 = ppuStack_678;
        puStack_67c = (undefined4 *)0x4;
        ppuStack_6a8 = (undefined4 **)0x5763b1;
        (*pcVar14)();
        DAT_0076bad4 = 3;
        if (DAT_0076bac4 != 0) {
          if ((uint)(DAT_0079a4a4 - _DAT_0079a49c) < DAT_0076bab8) {
            DAT_0076bab8 = DAT_0079a4a4 - _DAT_0079a49c;
          }
          if ((uint)(DAT_0079a4a8 - _DAT_0079a4a0) < DAT_0076babc) {
            DAT_0076babc = DAT_0079a4a8 - _DAT_0079a4a0;
          }
        }
        ppuStack_6a8 = &puStack_694;
        puStack_6ac = &DAT_0076bad8;
        uStack_6b0 = 0;
        uStack_6b4 = 0;
        pcStack_6b8 = "language";
        ppuStack_6bc = ppuStack_690;
        puStack_694 = (undefined4 *)0x4;
        ppuStack_6c0 = (undefined4 **)0x576412;
        iVar6 = (*pcVar14)();
        if (iVar6 != 0) {
          DAT_0076bad8 = 0xffffffff;
        }
        ppuStack_6c0 = &puStack_6ac;
        puStack_6c4 = &uStack_680;
        uStack_6c8 = 0;
        uStack_6cc = 0;
        pcStack_6d0 = "audioflags";
        ppuStack_6d4 = ppuStack_6a8;
        puStack_6ac = (undefined4 *)0x4;
        ppuStack_6d8 = (undefined4 **)0x57643e;
        iVar6 = (*pcVar14)();
        if (iVar6 == 0) {
          DAT_0076bad0 = uStack_698;
        }
        ppuStack_6d8 = &puStack_6c4;
        pppuStack_6dc = &ppuStack_6bc;
        uStack_6e0 = 0;
        uStack_6e4 = 0;
        pcStack_6e8 = "widescreen";
        ppuStack_6ec = ppuStack_6c0;
        pppuStack_6f0 = (undefined4 ***)0x576465;
        iVar6 = (*pcVar14)();
        if (iVar6 == 0) {
          DAT_007a0d4c = ppuStack_6d4;
        }
        pppuStack_6f0 = &pppuStack_6dc;
        pppuStack_6f4 = &ppuStack_6d4;
        uStack_6f8 = 0;
        uStack_6fc = 0;
        pcStack_700 = "MultiTurn";
        ppuStack_704 = ppuStack_6d8;
        pppuStack_708 = (undefined4 ***)0x57648d;
        iVar6 = (*pcVar14)();
        if (iVar6 == 0) {
          _DAT_007a0c04 = ppuStack_6ec;
        }
        pppuStack_708 = &pppuStack_6f4;
        pppuStack_70c = &ppuStack_6ec;
        uStack_710 = 0;
        uStack_714 = 0;
        pcStack_718 = "threading";
        pppuStack_71c = pppuStack_6f0;
        pppuStack_720 = (undefined4 ***)0x5764b5;
        iVar6 = (*pcVar14)();
        if (iVar6 == 0) {
          DAT_0076bab4 = ppuStack_704;
        }
        pppuStack_720 = &pppuStack_70c;
        pppuStack_724 = &ppuStack_704;
        iVar6 = (*pcVar14)(pppuStack_708,&DAT_0072f308,0,0);
        if (iVar6 == 0) {
          DAT_007a0c18 = (undefined4 ****)pppuStack_71c;
        }
        iVar6 = (*pcVar14)(pppuStack_720,&DAT_0072f30c,0,0,&pppuStack_71c,&pppuStack_724);
        if (iVar6 == 0) {
          DAT_007a0c14 = apHStack_5fc[0];
        }
        RegCloseKey(pHStack_600);
        DAT_007a0c1c = 1;
        bVar2 = FUN_00570d20();
        if (CONCAT31(extraout_var,bVar2) != 0) {
          piVar7 = FUN_00571db0();
          puVar16 = (undefined4 *)FUN_00401063(0x58,0x10,0,0,piVar7);
          if (puVar16 != (undefined4 *)0x0) {
            FUN_00575a00(puVar16,(uint)(DAT_0076bac4 == 0));
          }
          FUN_00576680();
          return unaff_retaddr;
        }
        goto LAB_005762b7;
      }
    }
    if (uVar13 < 2) {
      _memset(&_Stack_598,0,0x44);
      _Stack_598.cb = 0x44;
      FUN_00570730(extraout_ECX,acStack_450,"%sConfig.exe");
      piStack_63c = (int *)0x57620a;
      BVar10 = CreateProcessA(acStack_450,"",(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0
                              ,8,(LPVOID)0x0,(LPCSTR)0x0,&_Stack_598,&_Stack_5d0);
      if (BVar10 == 0) {
        LVar3 = GetUserDefaultLangID();
        switch(LVar3 & 0x3ff) {
        case 7:
          iVar6 = 2;
          break;
        default:
          iVar6 = 0;
          break;
        case 10:
          iVar6 = 4;
          break;
        case 0xc:
          iVar6 = 1;
          break;
        case 0x10:
          iVar6 = 3;
        }
        MessageBoxW((HWND)0x0,(LPCWSTR)(&PTR_u_Unable_to_find_configuration_fil_00716704)[iVar6 * 5]
                    ,L"Error",0);
      }
      else {
        pHStack_5f4 = (HKEY)0x103;
        do {
          GetExitCodeProcess(_Stack_5d0.hProcess,(LPDWORD)&pHStack_5f4);
          Sleep(1000);
        } while (pHStack_5f4 == (HKEY)0x103);
        CloseHandle(_Stack_5d0.hProcess);
        CloseHandle(_Stack_5d0.hThread);
      }
    }
  } while( true );
}

