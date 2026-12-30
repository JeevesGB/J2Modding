// FUN_0050406e at 0050406e

void FUN_0050406e(LPCWSTR param_1,uint *param_2,uint *param_3)

{
  DWORD DVar1;
  int iVar2;
  uint local_2c [2];
  WCHAR local_24 [14];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24[0] = L'\0';
  local_24[1] = L'\0';
  DVar1 = GetPrivateProfileStringW(L"all",L"ContentPackageType",local_24,local_24 + 2,0xc,param_1);
  if (((((((DVar1 != 0) && (local_24[2] != local_24[0])) &&
         (iVar2 = FUN_00503f77(local_24 + 2,0,1,local_2c), iVar2 != 0)) &&
        ((local_2c[0] == 0xb0000 &&
         (DVar1 = GetPrivateProfileStringW(L"all",L"Platform",local_24,local_24 + 2,0xc,param_1),
         DVar1 != 0)))) &&
       ((local_24[2] != local_24[0] &&
        ((iVar2 = FUN_00503f77(local_24 + 2,0,1,local_2c), iVar2 != 0 && (local_2c[0] == 0x10))))))
      && (DVar1 = GetPrivateProfileStringW(L"all",L"TitleID",local_24,local_24 + 2,0xc,param_1),
         DVar1 != 0)) &&
     ((local_24[2] != local_24[0] && (iVar2 = FUN_00503f77(local_24 + 2,0,1,local_2c), iVar2 != 0)))
     ) {
    *param_2 = local_2c[0];
    DVar1 = GetPrivateProfileStringW(L"all",L"UpdateVersion",local_24,local_24 + 2,0xc,param_1);
    if ((DVar1 != 0) &&
       ((local_24[2] != local_24[0] && (iVar2 = FUN_00503f77(local_24 + 2,0,1,local_2c), iVar2 != 0)
        ))) {
      *param_3 = local_2c[0];
      DVar1 = GetPrivateProfileStringW(L"all",L"BaseVersion",local_24,local_24 + 2,0xc,param_1);
      if ((DVar1 != 0) && (local_24[2] != local_24[0])) {
        FUN_00503f77(local_24 + 2,0,1,local_2c);
      }
    }
  }
  FUN_0045228a();
  return;
}

