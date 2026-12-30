// FUN_00405220 at 00405220

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00405220(HWND param_1,int param_2,uint param_3)

{
  char cVar1;
  HWND pHVar2;
  LRESULT LVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  void *pvVar8;
  HKEY pHVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  UINT UVar14;
  WPARAM WVar15;
  WPARAM WVar16;
  LPARAM LVar17;
  undefined1 **ppuVar18;
  short *psVar19;
  INT_PTR nResult;
  HKEY local_18d4;
  HKEY local_18d0;
  HKEY local_18cc;
  void *local_18c8;
  undefined1 auStack_18c4 [4];
  void *local_18c0;
  int local_18bc;
  undefined4 local_18b8;
  uint local_18b4;
  uint uStack_18b0;
  int iStack_18a8;
  undefined1 *puStack_18a4;
  undefined4 uStack_18a0;
  LRESULT local_189c;
  uint uStack_1898;
  undefined1 local_1894 [4];
  undefined4 uStack_1890;
  int local_1888;
  LRESULT LStack_1884;
  undefined4 auStack_1880 [2];
  undefined4 auStack_1878 [2];
  undefined4 auStack_1870 [2];
  undefined4 auStack_1868 [3];
  char local_185c;
  char acStack_185b [1079];
  BYTE aBStack_1424 [20];
  char cStack_1410;
  char acStack_140f [1023];
  short sStack_1010;
  undefined1 auStack_100e [2046];
  short sStack_810;
  undefined1 auStack_80e [2046];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004109c6;
  local_c = ExceptionList;
  local_10 = DAT_00415100 ^ (uint)&local_18d4;
  ExceptionList = &local_c;
  LVar17 = 0;
  WVar15 = 0;
  UVar14 = 0x130b;
  pHVar2 = GetDlgItem(param_1,0x3fa);
  LVar3 = SendMessageW(pHVar2,UVar14,WVar15,LVar17);
  if (LVar3 != DAT_0041610c) {
    DAT_0041610c = LVar3;
    FUN_00402060(param_1,(uint)(LVar3 != 0));
  }
  if (param_2 == 0x10) {
switchD_004059a4_caseD_3f3:
    nResult = 0;
LAB_00405ca7:
    EndDialog(param_1,nResult);
  }
  else {
    if (param_2 == 0x110) {
      FUN_00402c50();
      ExceptionList = local_c;
      return 0;
    }
    if (param_2 != 0x111) {
      ExceptionList = local_c;
      return 0;
    }
    if (param_3 >> 0x10 != 0) {
      if (param_3 >> 0x10 != 1) {
        ExceptionList = local_c;
        return 0;
      }
      if ((param_3 & 0xffff) != 0x3e9) {
        WVar15 = (param_3 & 0xffff) - 0x3ea;
        if (WVar15 != 0) {
          ExceptionList = local_c;
          return 0;
        }
        UVar14 = 0x147;
        WVar16 = WVar15;
        pHVar2 = GetDlgItem(param_1,0x3ea);
        WVar15 = SendMessageW(pHVar2,UVar14,WVar15,WVar16);
        if (WVar15 != 0xffffffff) {
          LVar17 = 0;
          UVar14 = 0x150;
          pHVar2 = GetDlgItem(param_1,0x3ea);
          DAT_00415004 = SendMessageW(pHVar2,UVar14,WVar15,LVar17);
        }
        FUN_00402800(param_1,0);
        ExceptionList = local_c;
        return 0;
      }
      LVar17 = 0;
      WVar15 = 0;
      UVar14 = 0xf0;
      pHVar2 = GetDlgItem(param_1,0x3eb);
      LVar3 = SendMessageW(pHVar2,UVar14,WVar15,LVar17);
      LVar17 = 0;
      WVar15 = 0;
      UVar14 = 0x147;
      if (LVar3 == 1) {
        pHVar2 = GetDlgItem(param_1,0x3e9);
        WVar15 = SendMessageW(pHVar2,UVar14,WVar15,LVar17);
        if (WVar15 != 0xffffffff) {
          LVar17 = 0;
          WVar16 = 0;
          UVar14 = 0x14b;
          pHVar2 = GetDlgItem(param_1,0x3ea);
          SendMessageW(pHVar2,UVar14,WVar16,LVar17);
          LVar17 = 0;
          UVar14 = 0x150;
          pHVar2 = GetDlgItem(param_1,0x3e9);
          local_18cc = (HKEY)SendMessageW(pHVar2,UVar14,WVar15,LVar17);
          (**(code **)(*DAT_004160f8 + 0x20))(DAT_004160f8,local_18cc,&local_18b4);
          local_18d0 = (HKEY)0x20;
          if (((iStack_18a8 == 0x18) || (iStack_18a8 == 0x19)) || (iStack_18a8 == 0x17)) {
            local_18d0 = (HKEY)0x10;
          }
          iVar12 = 0;
          local_18c8 = (void *)0x0;
          if (DAT_004150c8 != 0) {
            local_18d4 = (HKEY)&DAT_004150c8;
            do {
              if ((((uint)local_18d4->unused <= local_18b4) &&
                  (*(uint *)((int)&DAT_004150cc + iVar12) <= uStack_18b0)) &&
                 (iVar4 = FUN_004011c0(DAT_004160f8,(undefined4 ***)param_1,1,local_18cc,
                                       local_18d4->unused,*(uint *)((int)&DAT_004150cc + iVar12),
                                       (uint)local_18d0,1,(undefined4 ***)0x0,0), iVar4 == 0)) {
                FUN_00402640(&local_185c,"%dx%d %d-bit");
                sStack_1010 = 0;
                _memset(auStack_100e,0,0x7fe);
                pcVar10 = &local_185c;
                psVar19 = &sStack_1010;
                cVar1 = local_185c;
                while (cVar1 != '\0') {
                  pcVar10 = pcVar10 + 1;
                  *psVar19 = (short)cVar1;
                  psVar19 = psVar19 + 1;
                  cVar1 = *pcVar10;
                }
                psVar19 = &sStack_1010;
                WVar15 = 0;
                UVar14 = 0x143;
                pHVar2 = GetDlgItem(param_1,0x3ea);
                WVar15 = SendMessageW(pHVar2,UVar14,WVar15,(LPARAM)psVar19);
                uVar11 = (local_18d0 != (HKEY)0x10) - 1 & 0x80000000 | local_18d4->unused << 0xc |
                         *(uint *)((int)&DAT_004150cc + iVar12);
                UVar14 = 0x151;
                pHVar2 = GetDlgItem(param_1,0x3ea);
                SendMessageW(pHVar2,UVar14,WVar15,uVar11);
              }
              local_18c8 = (void *)((int)local_18c8 + 2);
              iVar12 = (int)local_18c8 * 4;
              local_18d4 = (HKEY)(&DAT_004150c8 + (int)local_18c8);
            } while ((&DAT_004150c8)[(int)local_18c8] != 0);
          }
        }
      }
      else {
        pHVar2 = GetDlgItem(param_1,0x3e9);
        WVar15 = SendMessageW(pHVar2,UVar14,WVar15,LVar17);
        if (WVar15 != 0xffffffff) {
          FUN_004051f0((int)local_1894);
          local_18c0 = (void *)0x0;
          local_18bc = 0;
          local_18b8 = 0;
          LVar17 = 0;
          UVar14 = 0x150;
          local_4 = 1;
          pHVar2 = GetDlgItem(param_1,0x3e9);
          LVar3 = SendMessageW(pHVar2,UVar14,WVar15,LVar17);
          local_18cc = (HKEY)(**(code **)(*DAT_004160f8 + 0x18))(DAT_004160f8,LVar3,0x16);
          LVar17 = 0;
          WVar15 = 0;
          UVar14 = 0x14b;
          pHVar2 = GetDlgItem(param_1,0x3ea);
          SendMessageW(pHVar2,UVar14,WVar15,LVar17);
          local_18d0 = local_18cc;
          while (local_18d0 = (HKEY)((int)&local_18d0[-1].unused + 3), -1 < (int)local_18d0) {
            (**(code **)(*DAT_004160f8 + 0x1c))(DAT_004160f8,LVar3,0x16,local_18d0,&local_18b4);
            if ((799 < local_18b4) && (599 < uStack_18b0)) {
              local_18cc = (HKEY)(local_18b4 << 0xc | uStack_18b0);
              ppuVar18 = &puStack_18a4;
              uStack_18a0 = uStack_1890;
              puStack_18a4 = local_1894;
              pvVar8 = (void *)FUN_00404140(local_1894,auStack_1880,(uint *)&local_18cc);
              uVar5 = FUN_00402560(pvVar8,(int *)ppuVar18);
              if (((char)uVar5 != '\0') &&
                 (iVar12 = FUN_004011c0(DAT_004160f8,(undefined4 ***)param_1,1,LVar3,local_18b4,
                                        uStack_18b0,0x20,0,(undefined4 ***)0x0,0), iVar12 == 0)) {
                local_18cc = (HKEY)(local_18b4 << 0xc | uStack_18b0);
                FUN_00404fd0(local_1894,auStack_1868,(uint *)&local_18cc);
                local_18cc = (HKEY)(local_18b4 << 0xc | uStack_18b0);
                FUN_00405120(auStack_18c4,(uint *)&local_18cc);
              }
            }
          }
          piVar6 = FUN_00403c10(auStack_18c4,auStack_1870);
          piVar7 = FUN_00403be0(auStack_18c4,auStack_1878);
          FUN_00404fa0(*piVar7,(uint *)piVar7[1],*piVar6,(uint *)piVar6[1]);
          local_18d4 = (HKEY)0x0;
          while( true ) {
            pHVar9 = local_18d4;
            if (local_18c0 == (void *)0x0) {
              iVar12 = 0;
            }
            else {
              iVar12 = local_18bc - (int)local_18c0 >> 2;
            }
            if (iVar12 <= (int)local_18d4) break;
            if ((local_18c0 == (void *)0x0) ||
               ((HKEY)(local_18bc - (int)local_18c0 >> 2) <= local_18d4)) {
              FUN_00406306();
            }
            local_18cc = (HKEY)((int)local_18c0 + (int)pHVar9 * 4);
            if ((local_18c0 == (void *)0x0) || ((HKEY)(local_18bc - (int)local_18c0 >> 2) <= pHVar9)
               ) {
              FUN_00406306();
            }
            local_18c8 = (void *)((int)local_18c0 + (int)pHVar9 * 4);
            if ((local_18c0 == (void *)0x0) || ((HKEY)(local_18bc - (int)local_18c0 >> 2) <= pHVar9)
               ) {
              FUN_00406306();
            }
            FUN_00402640(&cStack_1410,"%dx%d %d-bit");
            sStack_810 = 0;
            _memset(auStack_80e,0,0x7fe);
            pcVar10 = &cStack_1410;
            psVar19 = &sStack_810;
            cVar1 = cStack_1410;
            while (cVar1 != '\0') {
              pcVar10 = pcVar10 + 1;
              *psVar19 = (short)cVar1;
              psVar19 = psVar19 + 1;
              cVar1 = *pcVar10;
            }
            psVar19 = &sStack_810;
            WVar15 = 0;
            UVar14 = 0x143;
            pHVar2 = GetDlgItem(param_1,0x3ea);
            WVar15 = SendMessageW(pHVar2,UVar14,WVar15,(LPARAM)psVar19);
            if ((local_18c0 == (void *)0x0) ||
               ((HKEY)(local_18bc - (int)local_18c0 >> 2) <= local_18d4)) {
              FUN_00406306();
            }
            LVar17 = *(LPARAM *)((int)local_18c0 + (int)local_18d4 * 4);
            UVar14 = 0x151;
            pHVar2 = GetDlgItem(param_1,0x3ea);
            SendMessageW(pHVar2,UVar14,WVar15,LVar17);
            local_18d4 = (HKEY)((int)&local_18d4->unused + 1);
          }
          if (local_18c0 != (void *)0x0) {
            _free(local_18c0);
          }
          local_18c0 = (void *)0x0;
          local_18bc = 0;
          local_18b8 = 0;
          local_4 = 0xffffffff;
          FUN_004051b0(local_1894);
        }
      }
      LVar17 = 0;
      WVar15 = 0;
      UVar14 = 0x146;
      pHVar2 = GetDlgItem(param_1,0x3ea);
      local_18cc = (HKEY)SendMessageW(pHVar2,UVar14,WVar15,LVar17);
      local_18d4 = (HKEY)0x0;
      local_18c8 = (void *)0xffffffff;
      local_18d0 = (HKEY)0x0;
      if (local_18cc != (HKEY)0x0) {
        do {
          LVar17 = 0;
          UVar14 = 0x150;
          pHVar9 = local_18d0;
          pHVar2 = GetDlgItem(param_1,0x3ea);
          uVar11 = SendMessageW(pHVar2,UVar14,(WPARAM)pHVar9,LVar17);
          iVar12 = ((-(uint)((DAT_00415004 & 0x80000000) != 0) & 0xfffffff0) + 0x20) -
                   ((-(uint)((uVar11 & 0x80000000) != 0) & 0xfffffff0) + 0x20);
          iVar4 = (DAT_00415004 >> 0xc & 0xfff) - (uVar11 >> 0xc & 0xfff);
          iVar13 = (DAT_00415004 & 0xfff) - (uVar11 & 0xfff);
          pvVar8 = (void *)(iVar13 * iVar13 + iVar4 * iVar4 + iVar12 * iVar12);
          if (pvVar8 < local_18c8) {
            local_18d4 = local_18d0;
            local_18c8 = pvVar8;
          }
          local_18d0 = (HKEY)((int)&local_18d0->unused + 1);
        } while (local_18d0 < local_18cc);
      }
      LVar17 = 0;
      UVar14 = 0x14e;
      pHVar9 = local_18d4;
      pHVar2 = GetDlgItem(param_1,0x3ea);
      SendMessageW(pHVar2,UVar14,(WPARAM)pHVar9,LVar17);
      FUN_00402800(param_1,0);
      ExceptionList = local_c;
      return 0;
    }
    switch(param_3 & 0xffff) {
    case 0x3eb:
      pHVar2 = GetDlgItem(param_1,0x3e9);
      SendMessageW(param_1,0x111,0x103e9,(LPARAM)pHVar2);
      FUN_00402800(param_1,0);
      break;
    case 0x3f2:
      iVar12 = FUN_004018a0(param_1);
      if (iVar12 == 0) {
        ExceptionList = local_c;
        return 0;
      }
      WVar15 = RegCreateKeyExW((HKEY)&DAT_80000001,L"Software\\THQ\\Juiced2_HIN",0,(LPWSTR)0x0,0,6,
                               (LPSECURITY_ATTRIBUTES)0x0,&local_18d4,(LPDWORD)0x0);
      if (WVar15 == 0) {
        UVar14 = 0x147;
        WVar16 = WVar15;
        pHVar2 = GetDlgItem(param_1,0x3e9);
        local_18d0 = (HKEY)SendMessageW(pHVar2,UVar14,WVar15,WVar16);
        RegSetValueExW(local_18d4,L"Monitor",0,4,(BYTE *)&local_18d0,4);
        LVar17 = 0;
        UVar14 = 0x150;
        pHVar9 = local_18d0;
        pHVar2 = GetDlgItem(param_1,0x3e9);
        local_189c = SendMessageW(pHVar2,UVar14,(WPARAM)pHVar9,LVar17);
        LVar17 = 0;
        WVar15 = 0;
        UVar14 = 0x147;
        pHVar2 = GetDlgItem(param_1,0x3ea);
        pHVar9 = (HKEY)SendMessageW(pHVar2,UVar14,WVar15,LVar17);
        LVar17 = 0;
        UVar14 = 0x150;
        local_18d0 = pHVar9;
        pHVar2 = GetDlgItem(param_1,0x3ea);
        uVar11 = SendMessageW(pHVar2,UVar14,(WPARAM)pHVar9,LVar17);
        local_18cc = (HKEY)(uVar11 >> 0xc & 0xfff);
        local_18c8 = (void *)(uVar11 & 0xfff);
        local_1888 = (-(uint)((uVar11 & 0x80000000) != 0) & 0xfffffff0) + 0x20;
        RegSetValueExW(local_18d4,L"RezWidth",0,4,(BYTE *)&local_18cc,4);
        RegSetValueExW(local_18d4,L"RezHeight",0,4,(BYTE *)&local_18c8,4);
        RegSetValueExW(local_18d4,L"RezDepth",0,4,(BYTE *)&local_1888,4);
        (**(code **)(*DAT_004160f8 + 0x14))(DAT_004160f8,local_189c,0,&local_185c);
        RegSetValueExW(local_18d4,L"Adapter",0,3,aBStack_1424,0x10);
        LVar17 = 0;
        WVar15 = 0;
        UVar14 = 0xf0;
        pHVar2 = GetDlgItem(param_1,0x3eb);
        LVar3 = SendMessageW(pHVar2,UVar14,WVar15,LVar17);
        LVar17 = 0;
        WVar15 = 0;
        UVar14 = 0x147;
        uStack_1898 = (uint)(LVar3 == 1);
        pHVar2 = GetDlgItem(param_1,0x3f4);
        pHVar9 = (HKEY)SendMessageW(pHVar2,UVar14,WVar15,LVar17);
        LVar17 = 0;
        UVar14 = 0x150;
        local_18d0 = pHVar9;
        pHVar2 = GetDlgItem(param_1,0x3f4);
        LStack_1884 = SendMessageW(pHVar2,UVar14,(WPARAM)pHVar9,LVar17);
        RegSetValueExW(local_18d4,L"Windowed",0,4,(BYTE *)&uStack_1898,4);
        RegSetValueExW(local_18d4,L"Antialiasing",0,4,(BYTE *)&LStack_1884,4);
        LVar17 = 0;
        WVar15 = 0;
        UVar14 = 0x147;
        pHVar2 = GetDlgItem(param_1,0x3f6);
        pHVar9 = (HKEY)SendMessageW(pHVar2,UVar14,WVar15,LVar17);
        LVar17 = 0;
        UVar14 = 0x150;
        local_18d0 = pHVar9;
        pHVar2 = GetDlgItem(param_1,0x3f6);
        puStack_18a4 = (undefined1 *)SendMessageW(pHVar2,UVar14,(WPARAM)pHVar9,LVar17);
        RegSetValueExW(local_18d4,L"Shaders",0,4,(BYTE *)&puStack_18a4,4);
        FUN_00401a50(param_1);
        RegSetValueExW(local_18d4,L"audioflags",0,4,(BYTE *)&DAT_00415018,4);
        RegSetValueExW(local_18d4,L"widescreen",0,4,(BYTE *)&DAT_00416118,4);
        RegSetValueExW(local_18d4,L"pcf",0,4,(BYTE *)&DAT_0041611c,4);
        RegSetValueExW(local_18d4,L"csaa",0,4,(BYTE *)&DAT_00416120,4);
        RegCloseKey(local_18d4);
      }
      nResult = 1;
      goto LAB_00405ca7;
    case 0x3f3:
      goto switchD_004059a4_caseD_3f3;
    case 0x3f9:
      FUN_00402c50();
      break;
    case 0x3fc:
    case 0x400:
      FUN_00401a50(param_1);
      FUN_00402b50(param_1);
      break;
    case 0x408:
      FUN_00401a50(param_1);
      FUN_00402b50(param_1);
      FUN_00402800(param_1,0);
    }
  }
  ExceptionList = local_c;
  return 0;
}

