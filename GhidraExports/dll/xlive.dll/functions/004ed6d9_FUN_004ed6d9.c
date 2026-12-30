// FUN_004ed6d9 at 004ed6d9

void FUN_004ed6d9(void)

{
  int iVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  int local_290;
  WCHAR local_28c [260];
  WCHAR local_84 [42];
  undefined1 local_30 [20];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004ed362(L"content.xbx",local_28c);
  if (-1 < iVar1) {
    pvVar2 = CreateFileW(local_28c,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar2 == (HANDLE)0xffffffff) {
      GetLastError();
    }
    else {
      iVar1 = FUN_004ed652(pvVar2,local_30);
      if (((-1 < iVar1) &&
          (DVar3 = GetPrivateProfileStringW
                             (L"all",L"ContentID",(LPCWSTR)0x0,local_84,0x29,local_28c),
          DVar3 == 0x28)) && (local_84[0] != L'\0')) {
        local_290 = 0x14;
        iVar1 = FUN_0097535c(local_84,local_1c,&local_290);
        if ((-1 < iVar1) && (local_290 == 0x14)) {
          FUN_004ecb44(local_1c);
        }
      }
      Ordinal_5251(pvVar2);
    }
  }
  FUN_0045228a();
  return;
}

