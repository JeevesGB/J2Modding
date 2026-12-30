// FUN_0040a28b at 0040a28b

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __thiscall
FUN_0040a28b(int *param_1,LCID param_2,uint param_3,LPCSTR param_4,int param_5,LPWSTR param_6,
            int param_7,UINT param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  int iVar6;
  uint cchWideChar;
  LPCWSTR lpDestStr;
  UINT UVar7;
  LPSTR lpDestStr_00;
  LPWSTR lpMultiByteStr;
  LPWSTR local_14;
  LPCWSTR local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00440430 ^ (uint)&stack0xfffffffc;
  if (DAT_00442258 == 0) {
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_00442258 = 2;
      }
    }
    else {
      DAT_00442258 = 1;
    }
  }
  pcVar5 = param_4;
  iVar3 = param_5;
  if (0 < param_5) {
    do {
      iVar3 = iVar3 + -1;
      if (*pcVar5 == '\0') goto LAB_0040a2fa;
      pcVar5 = pcVar5 + 1;
    } while (iVar3 != 0);
    iVar3 = -1;
LAB_0040a2fa:
    iVar3 = param_5 - iVar3;
    iVar6 = iVar3 + -1;
    bVar2 = iVar6 < param_5;
    param_5 = iVar6;
    if (bVar2) {
      param_5 = iVar3;
    }
  }
  if ((DAT_00442258 != 2) && (DAT_00442258 != 0)) {
    if (DAT_00442258 != 1) goto LAB_0040a61b;
    local_c = 0;
    if (param_8 == 0) {
      param_8 = *(UINT *)(*param_1 + 4);
    }
    cchWideChar = MultiByteToWideChar(param_8,(uint)(param_9 != 0) * 8 + 1,param_4,param_5,
                                      (LPWSTR)0x0,0);
    if (cchWideChar == 0) goto LAB_0040a61b;
    if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
      local_10 = (LPCWSTR)0x0;
    }
    else {
      uVar1 = cchWideChar * 2 + 8;
      if (uVar1 < 0x401) {
        local_10 = (LPCWSTR)&stack0xffffffdc;
        if (&stack0x00000000 != (undefined1 *)0x24) {
                    /* WARNING: Could not recover jumptable at 0x0040a389. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)PTR_LAB_00cf496c)();
          return;
        }
      }
      else {
        local_10 = _malloc(uVar1);
        if (local_10 != (LPCWSTR)0x0) {
          local_10[0] = L'\xdddd';
          local_10[1] = L'\0';
          local_10 = local_10 + 4;
        }
      }
    }
    if (local_10 == (LPCWSTR)0x0) goto LAB_0040a61b;
    iVar3 = MultiByteToWideChar(param_8,1,param_4,param_5,local_10,cchWideChar);
    if ((iVar3 != 0) &&
       (local_c = LCMapStringW(param_2,param_3,local_10,cchWideChar,(LPWSTR)0x0,0), local_c != 0)) {
      if ((param_3 & 0x400) == 0) {
        if (((int)local_c < 1) || (0xffffffe0 / local_c < 2)) {
          lpDestStr = (LPCWSTR)0x0;
        }
        else {
          uVar1 = local_c * 2 + 8;
          if (uVar1 < 0x401) {
            if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_0040a4b1;
            lpDestStr = (LPCWSTR)&stack0xffffffe4;
          }
          else {
            lpDestStr = _malloc(uVar1);
            if (lpDestStr != (LPCWSTR)0x0) {
              lpDestStr[0] = L'\xdddd';
              lpDestStr[1] = L'\0';
              lpDestStr = lpDestStr + 4;
            }
          }
        }
        if (lpDestStr != (LPCWSTR)0x0) {
          iVar3 = LCMapStringW(param_2,param_3,local_10,cchWideChar,lpDestStr,local_c);
          if (iVar3 != 0) {
            lpMultiByteStr = param_6;
            iVar3 = param_7;
            if (param_7 == 0) {
              lpMultiByteStr = (LPWSTR)0x0;
              iVar3 = 0;
            }
            local_c = WideCharToMultiByte(param_8,0,lpDestStr,local_c,(LPSTR)lpMultiByteStr,iVar3,
                                          (LPCSTR)0x0,(LPBOOL)0x0);
          }
          FUN_00409bb2(lpDestStr);
        }
      }
      else if ((param_7 != 0) && ((int)local_c <= param_7)) {
        LCMapStringW(param_2,param_3,local_10,cchWideChar,param_6,param_7);
      }
    }
LAB_0040a4b1:
    FUN_00409bb2(local_10);
    goto LAB_0040a61b;
  }
  local_10 = (LPCWSTR)0x0;
  local_14 = (LPWSTR)0x0;
  if (param_2 == 0) {
    param_2 = *(LCID *)(*param_1 + 0x14);
  }
  if (param_8 == 0) {
    param_8 = *(UINT *)(*param_1 + 4);
  }
  UVar7 = thunk_FUN_00cfd750(param_2);
  if (UVar7 == 0xffffffff) goto LAB_0040a61b;
  if (UVar7 == param_8) {
    LCMapStringA(param_2,param_3,param_4,param_5,(LPSTR)param_6,param_7);
  }
  else {
    local_10 = (LPCWSTR)FUN_0040b6fc(param_8,UVar7,param_4,&param_5,0,0);
    if (local_10 == (LPCWSTR)0x0) goto LAB_0040a61b;
    local_c = LCMapStringA(param_2,param_3,(LPCSTR)local_10,param_5,(LPSTR)0x0,0);
    if (local_c != 0) {
      if (((int)local_c < 1) || (0xffffffe0 < local_c)) {
        lpDestStr_00 = (LPSTR)0x0;
      }
      else if (local_c + 8 < 0x401) {
        if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_0040a5f8;
        lpDestStr_00 = &stack0xffffffe4;
      }
      else {
        lpDestStr_00 = _malloc(local_c + 8);
        if (lpDestStr_00 != (LPSTR)0x0) {
          lpDestStr_00[0] = -0x23;
          lpDestStr_00[1] = -0x23;
          lpDestStr_00[2] = '\0';
          lpDestStr_00[3] = '\0';
          lpDestStr_00 = lpDestStr_00 + 8;
        }
      }
      if (lpDestStr_00 != (LPSTR)0x0) {
        FUN_004039c0(lpDestStr_00,0,local_c);
        local_c = LCMapStringA(param_2,param_3,(LPCSTR)local_10,param_5,lpDestStr_00,local_c);
        if (local_c != 0) {
          local_14 = (LPWSTR)FUN_0040b6fc(UVar7,param_8,lpDestStr_00,&local_c,param_6,param_7);
        }
        FUN_00409bb2(lpDestStr_00);
      }
    }
  }
LAB_0040a5f8:
  if (local_10 != (LPCWSTR)0x0) {
    _free(local_10);
  }
  if ((local_14 != (LPWSTR)0x0) && (param_6 != local_14)) {
    _free(local_14);
  }
LAB_0040a61b:
  FUN_00403596();
  return;
}

