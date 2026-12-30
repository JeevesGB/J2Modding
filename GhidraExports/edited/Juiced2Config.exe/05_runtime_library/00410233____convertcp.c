// ___convertcp at 00410233

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___convertcp
   
   Library: Visual Studio 2005 Release */

LPSTR __cdecl
___convertcp(UINT param_1,UINT param_2,char *param_3,uint *param_4,LPSTR param_5,int param_6)

{
  uint _Size;
  uint cbMultiByte;
  bool bVar1;
  BOOL BVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  LPSTR local_24;
  LPCWSTR local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_00415100 ^ (uint)&stack0xfffffffc;
  cbMultiByte = *param_4;
  local_24 = (LPSTR)0x0;
  bVar1 = false;
  if (param_1 == param_2) {
    return (LPSTR)0x0;
  }
  BVar2 = GetCPInfo(param_1,&local_1c);
  if ((((BVar2 == 0) || (local_1c.MaxCharSize != 1)) ||
      (BVar2 = GetCPInfo(param_2,&local_1c), BVar2 == 0)) || (local_1c.MaxCharSize != 1)) {
    uVar6 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,(LPWSTR)0x0,0);
    bVar7 = false;
    if (uVar6 == 0) {
      return (LPSTR)0x0;
    }
  }
  else {
    bVar1 = true;
    uVar6 = cbMultiByte;
    if (cbMultiByte == 0xffffffff) {
      sVar3 = _strlen(param_3);
      uVar6 = sVar3 + 1;
    }
    bVar7 = uVar6 == 0;
  }
  if ((bVar7 || (int)uVar6 < 0) || (0x7ffffff0 < uVar6)) {
    local_20 = (LPCWSTR)0x0;
  }
  else {
    _Size = uVar6 * 2 + 8;
    if (_Size < 0x401) {
      puVar4 = (undefined4 *)&stack0xffffffbc;
      local_20 = (LPCWSTR)&stack0xffffffbc;
      if (&stack0x00000000 == (undefined1 *)0x44) goto LAB_0041031e;
    }
    else {
      puVar4 = _malloc(_Size);
      local_20 = (LPCWSTR)0x0;
      if (puVar4 == (undefined4 *)0x0) goto LAB_0041031e;
      *puVar4 = 0xdddd;
    }
    local_20 = (LPCWSTR)(puVar4 + 2);
  }
LAB_0041031e:
  if (local_20 == (LPCWSTR)0x0) {
    return (LPSTR)0x0;
  }
  _memset(local_20,0,uVar6 * 2);
  iVar5 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,local_20,uVar6);
  if (iVar5 != 0) {
    if (param_5 == (LPSTR)0x0) {
      if (((bVar1) ||
          (uVar6 = WideCharToMultiByte(param_2,0,local_20,uVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0
                                      ), uVar6 != 0)) &&
         (local_24 = __calloc_crt(1,uVar6), local_24 != (LPSTR)0x0)) {
        uVar6 = WideCharToMultiByte(param_2,0,local_20,uVar6,local_24,uVar6,(LPCSTR)0x0,(LPBOOL)0x0)
        ;
        if (uVar6 == 0) {
          _free(local_24);
          local_24 = (LPSTR)0x0;
        }
        else if (cbMultiByte != 0xffffffff) {
          *param_4 = uVar6;
        }
      }
    }
    else {
      iVar5 = WideCharToMultiByte(param_2,0,local_20,uVar6,param_5,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar5 != 0) {
        local_24 = param_5;
      }
    }
  }
  __freea(local_20);
  return local_24;
}

