// FUN_00547fe3 at 00547fe3

void FUN_00547fe3(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD DVar1;
  int iVar2;
  BOOL BVar3;
  undefined1 local_418 [520];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  SetLastError(0);
  DVar1 = GetModuleFileNameW((HMODULE)0x0,local_210,0x104);
  if (DVar1 == 0) {
    GetLastError();
  }
  else {
    iVar2 = _StringCchCatA_12(local_210,0x104,param_1);
    if (-1 < iVar2) {
      iVar2 = FUN_00547ee9(local_210,local_418,0x104);
      if (iVar2 == 0) {
        iVar2 = FID_conflict__StringCchCopyW_12(local_210,0x104,local_418);
      }
      if ((-1 < iVar2) &&
         (iVar2 = FID_conflict__StringCchCopyW_12(param_2,param_3,local_210), -1 < iVar2)) {
        SetLastError(0);
        BVar3 = PathFileExistsW(local_210);
        if (BVar3 == 0) {
          GetLastError();
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

