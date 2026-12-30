// FUN_0094c391 at 0094c391

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0094c391(int param_1,int param_2)

{
  WCHAR *pWVar1;
  int *piVar2;
  undefined2 uVar3;
  wint_t wVar4;
  HKL *lpList;
  uint uVar5;
  HKL pHVar6;
  int iVar7;
  HMODULE hModule;
  FARPROC pFVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  WCHAR *pWVar12;
  undefined1 local_234 [4];
  byte local_230 [4];
  HKL local_22c;
  int local_228;
  uint local_224;
  uint local_220;
  WCHAR local_21c [259];
  undefined2 local_16;
  WCHAR local_14 [4];
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_228 = param_2;
  if (param_2 == 0) goto LAB_0094c742;
  if ((*(int *)(param_1 + 0x11c) == 0) && (*(int *)(param_1 + 0x120) == 0)) {
    *(undefined4 *)(param_1 + 0x124) = 0;
    goto LAB_0094c742;
  }
  local_220 = GetKeyboardLayoutList(0,(HKL *)0x0);
  if ((local_220 == 0) || (lpList = (HKL *)FUN_00936e15(local_220 << 2), lpList == (HKL *)0x0)) {
    local_220 = 1;
  }
  else {
    local_224 = 0;
    GetKeyboardLayoutList(local_220,lpList);
    uVar5 = 0;
    if (local_220 != 0) {
      do {
        uVar9 = 0;
        if (uVar5 != 0) {
          do {
            if (*(short *)(lpList + uVar9) == *(short *)(lpList + uVar5)) goto LAB_0094c43d;
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar5);
        }
        local_224 = local_224 + 1;
LAB_0094c43d:
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_220);
    }
    local_220 = local_224;
    if (local_224 == 0) {
      local_220 = 1;
    }
    FUN_00936e40(lpList);
  }
  iVar10 = 0;
  pHVar6 = GetKeyboardLayout(0);
  local_22c = pHVar6;
  if (1 < local_220) {
    GetLocaleInfoW((uint)pHVar6 & 0xffff,3,local_14,5);
    local_c = 0;
    if (*(int *)(param_1 + 0x11c) != 0) {
      FUN_00942c3e(*(int *)(param_1 + 0x11c),1);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x11c),local_14);
    }
    iVar10 = 1;
  }
  uVar11 = (ushort)pHVar6 & 0x3ff;
  *(uint *)(param_1 + 0x108) = (uint)(uVar11 == 4);
  if (((uVar11 == 4) || (uVar11 == 0x12)) || (uVar11 == 0x11)) {
    local_220 = 0x41;
    local_224 = (*DAT_00ab7c24)(local_228);
    if (local_224 != 0) {
      if (uVar11 == 4) {
        (*DAT_00ab7c0c)(local_224,local_230,local_234);
        if ((local_230[0] & 1) != 0) {
          if (((ushort)local_22c & 0xfc00) == 0x800) {
            uVar3 = *(undefined2 *)PTR_DAT_00a6b0e8;
          }
          else {
            uVar3 = *(undefined2 *)(PTR_DAT_00a6b0e8 + 2);
          }
LAB_0094c588:
          local_220 = CONCAT22(local_220._2_2_,uVar3);
        }
      }
      else {
        iVar7 = (*DAT_00ab7c14)(local_224);
        if (iVar7 != 0) {
          if (uVar11 == 0x12) {
            uVar3 = *(undefined2 *)(PTR_DAT_00a6b0e8 + 4);
          }
          else if (uVar11 == 0x11) {
            uVar3 = *(undefined2 *)(PTR_DAT_00a6b0e8 + 6);
          }
          else {
            uVar3 = 0;
          }
          goto LAB_0094c588;
        }
      }
    }
    piVar2 = (int *)(param_1 + 0x11c + iVar10 * 4);
    iVar7 = *piVar2;
    if (iVar7 != 0) {
      FUN_00942c3e(iVar7,1);
      FUN_00883e75(*piVar2,&local_220);
      if ((iVar10 == 0) && (*(int *)(param_1 + 0x120) != 0)) {
        FUN_00942c3e(*(int *)(param_1 + 0x120),0);
      }
    }
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    local_21c[0] = L'\0';
    memset(local_21c + 1,0,0x206);
    iVar10 = (*DAT_00ab7bfc)(local_22c,local_21c,0x103);
    if (iVar10 - 1U < 0x103) {
      local_16 = 0;
      if (local_21c[0] != L'\0') {
        pWVar12 = local_21c + 2;
        do {
          wVar4 = towlower(pWVar12[-2]);
          if (((wVar4 == 0x61) && (wVar4 = towlower(pWVar12[-1]), wVar4 == 0x74)) &&
             ((wVar4 = towlower(*pWVar12), wVar4 == 0x6f &&
              (wVar4 = towlower(pWVar12[1]), wVar4 == 0x6b)))) {
            *(undefined4 *)(param_1 + 0x100) = 1;
            break;
          }
          pWVar1 = pWVar12 + -1;
          pWVar12 = pWVar12 + 1;
        } while (*pWVar1 != L'\0');
      }
      if (*(HMODULE *)(param_1 + 0x138) != (HMODULE)0x0) {
        FreeLibrary(*(HMODULE *)(param_1 + 0x138));
      }
      hModule = LoadLibraryW(local_21c);
      *(HMODULE *)(param_1 + 0x138) = hModule;
      if (hModule != (HMODULE)0x0) {
        pFVar8 = GetProcAddress(hModule,"GetReadingString");
        *(FARPROC *)(param_1 + 0x13c) = pFVar8;
        pFVar8 = GetProcAddress(*(HMODULE *)(param_1 + 0x138),"ShowReadingWindow");
        *(FARPROC *)(param_1 + 0x140) = pFVar8;
        if (pFVar8 != (FARPROC)0x0) {
          if (local_224 == 0) goto LAB_0094c73a;
          (*pFVar8)(local_224,0);
        }
      }
    }
    if (local_224 != 0) {
      (*DAT_00ab7c20)(local_228,local_224);
    }
  }
  else {
    iVar10 = *(int *)(param_1 + 0x11c + iVar10 * 4);
    if (iVar10 != 0) {
      FUN_00942c3e(iVar10,0);
    }
    if ((local_220 == 1) && (*(int *)(param_1 + 0x120) != 0)) {
      FUN_00942c3e(*(int *)(param_1 + 0x120),0);
    }
  }
LAB_0094c73a:
  *(undefined4 *)(param_1 + 0x124) = 0;
LAB_0094c742:
  FUN_0045228a();
  return;
}

