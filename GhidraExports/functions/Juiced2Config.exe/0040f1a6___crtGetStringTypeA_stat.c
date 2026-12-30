// __crtGetStringTypeA_stat at 0040f1a6

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    int __cdecl __crtGetStringTypeA_stat(struct localeinfo_struct *,unsigned long,char const
   *,int,unsigned short *,int,int,int)
   
   Library: Visual Studio 2005 Release */

int __cdecl
__crtGetStringTypeA_stat
          (localeinfo_struct *param_1,ulong param_2,char *param_3,int param_4,ushort *param_5,
          int param_6,int param_7,int param_8)

{
  uint _Size;
  BOOL BVar1;
  DWORD DVar2;
  uint cchWideChar;
  undefined4 *puVar3;
  int cchSrc;
  ushort *puVar4;
  int *in_ECX;
  LPCWSTR lpWideCharStr;
  LPSTR _Memory;
  BOOL local_c;
  uint local_8;
  
  local_8 = DAT_00415100 ^ (uint)&stack0xfffffffc;
  lpWideCharStr = (LPCWSTR)0x0;
  if (DAT_00416f28 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_c);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      if (DVar2 == 0x78) {
        DAT_00416f28 = 2;
      }
      goto LAB_0040f1ff;
    }
    DAT_00416f28 = 1;
  }
  else {
LAB_0040f1ff:
    if ((DAT_00416f28 == 2) || (DAT_00416f28 == 0)) {
      _Memory = (LPSTR)0x0;
      if (param_6 == 0) {
        param_6 = *(int *)(*in_ECX + 0x14);
      }
      if (param_5 == (ushort *)0x0) {
        param_5 = *(ushort **)(*in_ECX + 4);
      }
      puVar4 = (ushort *)___ansicp(param_6);
      if (puVar4 == (ushort *)0xffffffff) {
        return 0;
      }
      if ((puVar4 != param_5) &&
         (_Memory = ___convertcp((UINT)param_5,(UINT)puVar4,(char *)param_2,(uint *)&param_3,
                                 (LPSTR)0x0,0), param_2 = (ulong)_Memory, _Memory == (LPSTR)0x0)) {
        return 0;
      }
      BVar1 = GetStringTypeA(param_6,(DWORD)param_1,(LPCSTR)param_2,(int)param_3,(LPWORD)param_4);
      if (_Memory != (LPSTR)0x0) {
        _free(_Memory);
        return BVar1;
      }
      return BVar1;
    }
    if (DAT_00416f28 != 1) {
      return 0;
    }
  }
  local_c = 0;
  if (param_5 == (ushort *)0x0) {
    param_5 = *(ushort **)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar((UINT)param_5,(uint)(param_7 != 0) * 8 + 1,(LPCSTR)param_2,
                                    (int)param_3,(LPWSTR)0x0,0);
  if (cchWideChar == 0) {
    return 0;
  }
  if ((0 < (int)cchWideChar) && (cchWideChar < 0x7ffffff1)) {
    _Size = cchWideChar * 2 + 8;
    if (_Size < 0x401) {
      puVar3 = (undefined4 *)&stack0xffffffe8;
      lpWideCharStr = (LPCWSTR)&stack0xffffffe8;
      if (&stack0x00000000 == (undefined1 *)0x18) goto LAB_0040f294;
    }
    else {
      puVar3 = _malloc(_Size);
      lpWideCharStr = (LPCWSTR)0x0;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0040f294;
      *puVar3 = 0xdddd;
    }
    lpWideCharStr = (LPCWSTR)(puVar3 + 2);
  }
LAB_0040f294:
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  _memset(lpWideCharStr,0,cchWideChar * 2);
  cchSrc = MultiByteToWideChar((UINT)param_5,1,(LPCSTR)param_2,(int)param_3,lpWideCharStr,
                               cchWideChar);
  if (cchSrc != 0) {
    local_c = GetStringTypeW((DWORD)param_1,lpWideCharStr,cchSrc,(LPWORD)param_4);
  }
  __freea(lpWideCharStr);
  return local_c;
}

