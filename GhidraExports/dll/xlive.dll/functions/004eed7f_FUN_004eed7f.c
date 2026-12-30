// FUN_004eed7f at 004eed7f

void FUN_004eed7f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  DWORD DVar2;
  BOOL BVar3;
  WCHAR local_418 [260];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004edb5d(100);
  if (-1 < iVar1) {
    SetLastError(0);
    DVar2 = GetModuleFileNameW(DAT_00a6e03c,local_418,0x104);
    if (DVar2 == 0) {
      GetLastError();
    }
    else if (((DVar2 != 0x104) &&
             (iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,local_418), -1 < iVar1)) &&
            (iVar1 = _StringCchCatA_12(local_210,0x104,L".CAT"), -1 < iVar1)) {
      BVar3 = PathFileExistsW(local_210);
      if (BVar3 == 0) {
        GetLastError();
      }
      else {
        FUN_004eebc3(local_210,param_1,param_2,param_3);
      }
    }
  }
  FUN_0045228a();
  return;
}

