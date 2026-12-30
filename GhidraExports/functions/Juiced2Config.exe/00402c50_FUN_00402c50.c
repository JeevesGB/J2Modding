// FUN_00402c50 at 00402c50

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402c50(void)

{
  byte bVar1;
  char cVar2;
  HWND pHVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 uVar6;
  LRESULT LVar7;
  int iVar8;
  LSTATUS LVar9;
  int iVar10;
  LPCWSTR lpText;
  byte *pbVar11;
  uint uVar12;
  code *pcVar13;
  HWND unaff_ESI;
  uint unaff_EDI;
  code *pcVar14;
  int unaff_retaddr;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int *piVar20;
  uint uVar21;
  uint uVar22;
  UINT UVar23;
  WPARAM WVar24;
  undefined4 ***pppuVar25;
  LPARAM LVar26;
  short *psVar27;
  HKEY pHStack_aa8;
  uint uStack_aa4;
  int iStack_aa0;
  uint uStack_a9c;
  int iStack_a98;
  uint uStack_a94;
  BYTE aBStack_a90 [4];
  uint uStack_a8c;
  BYTE aBStack_a88 [8];
  int iStack_a80;
  int iStack_a7c;
  byte abStack_a78 [1108];
  undefined4 uStack_624;
  undefined4 uStack_610;
  undefined1 uStack_60c;
  char cStack_608;
  char acStack_607 [511];
  short sStack_408;
  undefined1 auStack_406 [998];
  int iStack_20;
  uint local_4;
  
  piVar20 = DAT_004160f8;
  local_4 = DAT_00415100 ^ (uint)&pHStack_aa8;
  uStack_aa4 = (**(code **)(*DAT_004160f8 + 0x10))();
  LVar26 = 0;
  WVar24 = 0;
  UVar23 = 0x14b;
  pHVar3 = GetDlgItem(unaff_ESI,0x3e9);
  pcVar14 = SendMessageW_exref;
  SendMessageW(pHVar3,UVar23,WVar24,LVar26);
  uVar12 = 0;
  if (uStack_aa4 != 0) {
    do {
      (**(code **)(*DAT_004160f8 + 0x14))();
      pbVar4 = abStack_a78 + 0x21c;
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
      } while (bVar1 != 0);
      if (pbVar4 != abStack_a78 + 0x21d) {
        _strcpy_s(&cStack_608,0x200,(char *)(abStack_a78 + 0x21c));
      }
      if (uStack_aa4 != 1) {
        pbVar4 = abStack_a78 + 0x41c;
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
        } while (bVar1 != 0);
        if ((pbVar4 != abStack_a78 + 0x41d) &&
           (pcVar5 = _strchr((char *)(abStack_a78 + 0x41c),0x59), pcVar5 != (char *)0x0)) {
          uStack_60c = 0;
          uStack_610 = CONCAT13(0x29,CONCAT12(pcVar5[1],0x4428));
          _strcat_s(&cStack_608,0x200,(char *)&uStack_610);
        }
      }
      sStack_408 = 0;
      _memset(auStack_406,0,0x3fe);
      pcVar5 = &cStack_608;
      psVar27 = &sStack_408;
      cVar2 = cStack_608;
      while (cVar2 != '\0') {
        pcVar5 = pcVar5 + 1;
        *psVar27 = (short)cVar2;
        psVar27 = psVar27 + 1;
        cVar2 = *pcVar5;
      }
      psVar27 = &sStack_408;
      WVar24 = 0;
      UVar23 = 0x143;
      pHVar3 = GetDlgItem(unaff_ESI,0x3e9);
      WVar24 = SendMessageW(pHVar3,UVar23,WVar24,(LPARAM)psVar27);
      UVar23 = 0x151;
      uVar21 = uVar12;
      pHVar3 = GetDlgItem(unaff_ESI,0x3e9);
      SendMessageW(pHVar3,UVar23,WVar24,uVar21);
      uVar12 = uVar12 + 1;
    } while (uVar12 < uStack_aa4);
  }
  LVar26 = 0;
  WVar24 = 0;
  UVar23 = 0x14e;
  pHVar3 = GetDlgItem(unaff_ESI,0x3e9);
  SendMessageW(pHVar3,UVar23,WVar24,LVar26);
  uVar6 = FUN_004016a0(unaff_ESI);
  if ((char)uVar6 != '\0') {
    _DAT_0041652c = 1;
    unaff_retaddr = 1;
  }
  uVar6 = 1;
  LVar26 = 0;
  WVar24 = 0;
  UVar23 = 0x147;
  pHVar3 = GetDlgItem(unaff_ESI,0x3e9);
  LVar7 = SendMessageW(pHVar3,UVar23,WVar24,LVar26);
  iVar8 = FUN_004010d0(DAT_004160f8,LVar7,uVar6);
  uStack_aa4 = iVar8 - 1;
  if (uStack_aa4 < 3) {
    if (uStack_aa4 < 2) {
      if (DAT_004160f4 == (HINSTANCE)0x0) {
        lpText = (LPCWSTR)0x0;
      }
      else {
        iVar8 = LoadStringW(DAT_004160f4,DAT_00416100 * 0x1c + 0x8a,(LPWSTR)&DAT_00416128,0x400);
        lpText = (LPCWSTR)(-(uint)(iVar8 != 0) & 0x416128);
      }
      MessageBoxW((HWND)0x0,lpText,L"Juiced",0);
                    /* WARNING: Subroutine does not return */
      _exit(0);
    }
  }
  else {
    uStack_aa4 = 2;
  }
  _DAT_00416114 = uStack_aa4;
  LVar9 = RegCreateKeyExW((HKEY)&DAT_80000001,L"Software\\THQ\\Juiced2_HIN",0,(LPWSTR)0x0,0,1,
                          (LPSECURITY_ATTRIBUTES)0x0,&pHStack_aa8,(LPDWORD)0x0);
  pcVar13 = RegQueryValueExW_exref;
  iStack_a7c = 800;
  uStack_a8c = 600;
  iStack_a80 = 0x20;
  aBStack_a88[0] = '\0';
  aBStack_a88[1] = '\0';
  aBStack_a88[2] = '\0';
  aBStack_a88[3] = '\0';
  aBStack_a88[4] = '\0';
  aBStack_a88[5] = '\0';
  aBStack_a88[6] = '\0';
  aBStack_a88[7] = '\0';
  aBStack_a90[0] = '\0';
  aBStack_a90[1] = '\0';
  aBStack_a90[2] = '\0';
  aBStack_a90[3] = '\0';
  if (LVar9 == 0) {
    if (unaff_retaddr == 0) {
      RegQueryValueExW(pHStack_aa8,L"RezWidth",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&iStack_a7c,
                       (LPDWORD)&stack0xfffff554);
      RegQueryValueExW(pHStack_aa8,L"RezHeight",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_a8c,
                       (LPDWORD)&stack0xfffff554);
      RegQueryValueExW(pHStack_aa8,L"RezDepth",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&iStack_a80,
                       (LPDWORD)&stack0xfffff554);
      RegQueryValueExW(pHStack_aa8,L"Antialiasing",(LPDWORD)0x0,(LPDWORD)0x0,aBStack_a88 + 4,
                       (LPDWORD)&stack0xfffff554);
      uStack_610 = 0;
      LVar9 = RegQueryValueExW(pHStack_aa8,L"Shaders",(LPDWORD)0x0,(LPDWORD)0x0,(LPBYTE)&uStack_610,
                               (LPDWORD)&stack0xfffff554);
      if (LVar9 == 0) {
        uStack_aa4 = uStack_610;
      }
      LVar26 = 0;
      WVar24 = 0;
      UVar23 = 0x146;
      pHVar3 = GetDlgItem(unaff_ESI,0x3f6);
      uVar12 = SendMessageW(pHVar3,UVar23,WVar24,LVar26);
      if (uVar12 < uStack_aa4) {
        uStack_aa4 = uVar12;
      }
      LVar26 = 0;
      UVar23 = 0x14e;
      uVar12 = uStack_aa4;
      pHVar3 = GetDlgItem(unaff_ESI,0x3f6);
      SendMessageW(pHVar3,UVar23,uVar12,LVar26);
      RegQueryValueExW(pHStack_aa8,L"Windowed",(LPDWORD)0x0,(LPDWORD)0x0,aBStack_a88,
                       (LPDWORD)&stack0xfffff554);
      RegQueryValueExW(pHStack_aa8,L"Adapter",(LPDWORD)0x0,(LPDWORD)0x0,abStack_a78,
                       (LPDWORD)&stack0xfffff554);
      LVar26 = 0;
      WVar24 = 0;
      UVar23 = 0x146;
      pHVar3 = GetDlgItem(unaff_ESI,0x3e9);
      uStack_a94 = SendMessageW(pHVar3,UVar23,WVar24,LVar26);
      RegQueryValueExW(pHStack_aa8,L"Monitor",(LPDWORD)0x0,(LPDWORD)0x0,aBStack_a90,
                       (LPDWORD)&stack0xfffff554);
      iStack_a98 = 0;
      uStack_a9c = 0;
      if (uStack_a94 != 0) {
        do {
          GetDlgItem(unaff_ESI,0x3e9);
          (*pcVar14)();
          (**(code **)(*DAT_004160f8 + 0x14))();
          uVar12 = 0x10;
          pbVar4 = abStack_a78;
          pbVar11 = (byte *)&uStack_624;
          do {
            if (*(int *)pbVar11 != *(int *)pbVar4) goto LAB_0040309c;
            uVar12 = uVar12 - 4;
            pbVar4 = pbVar4 + 4;
            pbVar11 = pbVar11 + 4;
          } while (3 < uVar12);
          if (uVar12 == 0) {
LAB_00403172:
            iVar10 = 0;
          }
          else {
LAB_0040309c:
            iVar8 = (uint)*pbVar11 - (uint)*pbVar4;
            pcVar14 = SendMessageW_exref;
            if (iVar8 == 0) {
              if (uVar12 == 1) goto LAB_00403172;
              iVar8 = (uint)pbVar11[1] - (uint)pbVar4[1];
              if (iVar8 == 0) {
                if (uVar12 == 2) goto LAB_00403172;
                iVar8 = (uint)pbVar11[2] - (uint)pbVar4[2];
                if (iVar8 == 0) {
                  if ((uVar12 == 3) || (iVar8 = (uint)pbVar11[3] - (uint)pbVar4[3], iVar8 == 0))
                  goto LAB_00403172;
                }
              }
            }
            iVar10 = 1;
            if (iVar8 < 1) {
              iVar10 = -1;
            }
          }
          if (iVar10 == 0) {
            iStack_a98 = iStack_a98 + 1;
          }
          uStack_a9c = uStack_a9c + 1;
          pcVar13 = RegQueryValueExW_exref;
        } while (uStack_a9c < uStack_a94);
      }
      pHVar3 = GetDlgItem(unaff_ESI,0x3e9);
      (*pcVar14)();
      DAT_00416110 = uStack_a94;
      puVar18 = &stack0xfffff550;
      _DAT_00416114 = unaff_EDI;
      iVar8 = (*pcVar13)();
      if (iVar8 == 0) {
        DAT_00415018 = pHVar3;
      }
      puVar19 = &stack0xfffff538;
      iVar8 = (*pcVar13)();
      if (iVar8 == 0) {
        DAT_00416118 = piVar20;
      }
      DAT_00415014 = ~(uint)DAT_00415018 & 1;
      DAT_0041500c = ~((uint)DAT_00415018 >> 3) & 1;
      DAT_00415010 = (uint)DAT_00415018 & 2;
      puVar17 = &stack0xfffff520;
      DAT_00415008 = ~((uint)DAT_00415018 >> 4) & 1;
      iVar8 = (*pcVar13)(puVar19,&DAT_004113ac,0);
      if (iVar8 == 0) {
        DAT_0041611c = (uint)(puVar18 != (undefined1 *)0x0);
      }
      iVar8 = (*pcVar13)(puVar17,L"csaa",0,0,&stack0xfffff508,&stack0xfffff4fc);
      if (iVar8 == 0) {
        DAT_00416120 = (uint)(iStack_aa0 != 0);
      }
    }
    else {
      iVar10 = 1;
      pppuVar25 = (undefined4 ***)0x0;
      iVar8 = 1;
      uVar22 = 0x20;
      uVar21 = 0x1e0;
      uVar12 = 0x280;
      uVar15 = 0;
      uVar6 = 1;
      pHVar3 = GetDesktopWindow();
      FUN_004011c0(DAT_004160f8,(undefined4 ***)pHVar3,uVar6,uVar15,uVar12,uVar21,uVar22,iVar8,
                   pppuVar25,iVar10);
      DAT_00416110 = 0;
      DAT_00416120 = (uint)(DAT_004160f0 != 0);
      DAT_00415008 = 1;
      DAT_0041500c = 1;
      DAT_00415010 = 1;
      DAT_00415014 = 1;
      DAT_00415018 = (HWND)0x2;
      DAT_00416118 = (int *)0x0;
      DAT_0041611c = DAT_004160ec;
    }
    FUN_00402b50(unaff_ESI);
    RegCloseKey(pHStack_aa8);
  }
  DAT_00415004 = (iStack_a80 != 0x10) - 1 & 0x80000000 | iStack_a7c << 0xc | uStack_a8c;
  GetDlgItem(unaff_ESI,0x3eb);
  (*pcVar14)();
  GetDlgItem(unaff_ESI,0x3e9);
  (*pcVar14)();
  FUN_00402800(unaff_ESI,iStack_20);
  if (DAT_00416528 == 0) {
    DAT_00416528 = 1;
    uStack_a94 = 0;
    aBStack_a90[0] = '\0';
    aBStack_a90[1] = '\0';
    aBStack_a90[2] = '\0';
    aBStack_a90[3] = '\0';
    uStack_a8c = 0;
    aBStack_a88[0] = '\0';
    aBStack_a88[1] = '\0';
    aBStack_a88[2] = '\0';
    aBStack_a88[3] = '\0';
    aBStack_a88[4] = '\0';
    aBStack_a88[5] = '\0';
    aBStack_a88[6] = '\0';
    aBStack_a88[7] = '\0';
    iStack_a80 = 0;
    iStack_a98 = 1;
    GetDlgItem(unaff_ESI,0x3fa);
    (*pcVar14)();
    if (DAT_004160f4 == (HINSTANCE)0x0) {
      uStack_a9c = 0;
    }
    else {
      iVar8 = LoadStringW(DAT_004160f4,(DAT_00416100 + 4) * 0x1c,(LPWSTR)&DAT_00416128,0x400);
      uStack_a9c = -(uint)(iVar8 != 0) & 0x416128;
    }
    GetDlgItem(unaff_ESI,0x3fa);
    (*pcVar14)();
    if (DAT_004160f4 != (HINSTANCE)0x0) {
      LoadStringW(DAT_004160f4,DAT_00416100 * 0x1c + 0x6f,(LPWSTR)&DAT_00416128,0x400);
    }
    pHVar3 = GetDlgItem(unaff_ESI,0x3fa);
    (*pcVar14)(pHVar3);
    uVar16 = 0;
    uVar15 = 0;
    uVar6 = 0x130c;
    pHVar3 = GetDlgItem(unaff_ESI,0x3fa);
    (*pcVar14)(pHVar3,uVar6,uVar15,uVar16);
  }
  FUN_00402b50(unaff_ESI);
  FUN_00401ba0(unaff_ESI);
  return;
}

