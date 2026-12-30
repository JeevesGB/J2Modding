// __crtLCMapStringA_stat at 0040f3e0

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
   const *,int,char *,int,int,int)
   
   Library: Visual Studio 2005 Release */

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  LPCWSTR lpDestStr;
  UINT UVar8;
  int *in_ECX;
  char *pcVar9;
  LPSTR lpMultiByteStr;
  LPSTR local_14;
  LPCWSTR local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00415100 ^ (uint)&stack0xfffffffc;
  if (DAT_00416f2c == 0) {
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_00416f2c = 2;
      }
    }
    else {
      DAT_00416f2c = 1;
    }
  }
  pcVar5 = (char *)param_3;
  pcVar9 = param_4;
  if (0 < (int)param_4) {
    do {
      pcVar9 = pcVar9 + -1;
      if (*pcVar5 == '\0') goto LAB_0040f44f;
      pcVar5 = pcVar5 + 1;
    } while (pcVar9 != (char *)0x0);
    pcVar9 = (char *)0xffffffff;
LAB_0040f44f:
    pcVar5 = param_4 + -(int)pcVar9;
    bVar2 = (int)(pcVar5 + -1) < (int)param_4;
    param_4 = pcVar5 + -1;
    if (bVar2) {
      param_4 = pcVar5;
    }
  }
  if ((DAT_00416f2c == 2) || (DAT_00416f2c == 0)) {
    local_10 = (LPCWSTR)0x0;
    local_14 = (LPSTR)0x0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_7 == 0) {
      param_7 = *(int *)(*in_ECX + 4);
    }
    UVar8 = ___ansicp((LCID)param_1);
    if (UVar8 == 0xffffffff) {
      return 0;
    }
    if (UVar8 == param_7) {
      uVar6 = LCMapStringA((LCID)param_1,param_2,(LPCSTR)param_3,(int)param_4,(LPSTR)param_5,
                           (int)param_6);
      goto LAB_0040f74d;
    }
    local_10 = (LPCWSTR)___convertcp(param_7,UVar8,(char *)param_3,(uint *)&param_4,(LPSTR)0x0,0);
    if (local_10 == (LPCWSTR)0x0) {
      return 0;
    }
    local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,(LPSTR)0x0,0);
    if (local_c != 0) {
      if (((int)local_c < 1) || (0xffffffe0 < local_c)) {
        pcVar5 = (char *)0x0;
      }
      else if (local_c + 8 < 0x401) {
        if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_0040f68f;
        pcVar5 = &stack0xffffffe4;
      }
      else {
        pcVar5 = _malloc(local_c + 8);
        if (pcVar5 != (char *)0x0) {
          pcVar5[0] = -0x23;
          pcVar5[1] = -0x23;
          pcVar5[2] = '\0';
          pcVar5[3] = '\0';
          pcVar5 = pcVar5 + 8;
        }
      }
      if (pcVar5 != (char *)0x0) {
        _memset(pcVar5,0,local_c);
        local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,pcVar5,local_c);
        if (local_c == 0) {
          uVar6 = 0;
        }
        else {
          local_14 = ___convertcp(UVar8,param_7,pcVar5,&local_c,(LPSTR)param_5,(int)param_6);
          uVar6 = -(uint)(local_14 != (LPSTR)0x0) & local_c;
        }
        __freea(pcVar5);
        goto LAB_0040f74d;
      }
    }
LAB_0040f68f:
    uVar6 = 0;
LAB_0040f74d:
    if (local_10 != (LPCWSTR)0x0) {
      _free(local_10);
    }
    if (local_14 != (LPSTR)0x0) {
      if ((LPSTR)param_5 != local_14) {
        _free(local_14);
        return uVar6;
      }
      return uVar6;
    }
    return uVar6;
  }
  if (DAT_00416f2c != 1) {
    return 0;
  }
  local_c = 0;
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  uVar6 = MultiByteToWideChar(param_7,(uint)(param_8 != 0) * 8 + 1,(LPCSTR)param_3,(int)param_4,
                              (LPWSTR)0x0,0);
  if (uVar6 == 0) {
    return 0;
  }
  if (((int)uVar6 < 1) || (0xffffffe0 / uVar6 < 2)) {
    local_10 = (LPCWSTR)0x0;
  }
  else {
    uVar1 = uVar6 * 2 + 8;
    if (uVar1 < 0x401) {
      puVar7 = (undefined4 *)&stack0xffffffdc;
      local_10 = (LPCWSTR)&stack0xffffffdc;
      if (&stack0x00000000 != (undefined1 *)0x24) {
LAB_0040f4f7:
        local_10 = (LPCWSTR)(puVar7 + 2);
      }
    }
    else {
      puVar7 = _malloc(uVar1);
      local_10 = (LPCWSTR)0x0;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0xdddd;
        goto LAB_0040f4f7;
      }
    }
  }
  if (local_10 == (LPCWSTR)0x0) {
    return 0;
  }
  iVar3 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)param_4,local_10,uVar6);
  if ((iVar3 != 0) &&
     (local_c = LCMapStringW((LCID)param_1,param_2,local_10,uVar6,(LPWSTR)0x0,0), local_c != 0)) {
    if ((param_2 & 0x400) == 0) {
      if (((int)local_c < 1) || (0xffffffe0 / local_c < 2)) {
        lpDestStr = (LPCWSTR)0x0;
      }
      else {
        uVar1 = local_c * 2 + 8;
        if (uVar1 < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_0040f606;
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
        iVar3 = LCMapStringW((LCID)param_1,param_2,local_10,uVar6,lpDestStr,local_c);
        if (iVar3 != 0) {
          lpMultiByteStr = (LPSTR)param_5;
          pcVar5 = param_6;
          if (param_6 == (char *)0x0) {
            lpMultiByteStr = (LPSTR)0x0;
            pcVar5 = (char *)0x0;
          }
          local_c = WideCharToMultiByte(param_7,0,lpDestStr,local_c,lpMultiByteStr,(int)pcVar5,
                                        (LPCSTR)0x0,(LPBOOL)0x0);
        }
        __freea(lpDestStr);
      }
    }
    else if ((param_6 != (char *)0x0) && ((int)local_c <= (int)param_6)) {
      LCMapStringW((LCID)param_1,param_2,local_10,uVar6,(LPWSTR)param_5,(int)param_6);
    }
  }
LAB_0040f606:
  __freea(local_10);
  return local_c;
}

