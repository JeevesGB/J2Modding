// FUN_004e7c99 at 004e7c99

void FUN_004e7c99(undefined4 param_1)

{
  int iVar1;
  DWORD DVar2;
  WCHAR local_418 [260];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12(local_418,0x104,param_1);
  if (-1 < iVar1) {
    SetLastError(0);
    DVar2 = GetFullPathNameW(local_418,0x104,local_210,(LPWSTR *)0x0);
    if (DVar2 == 0) {
      GetLastError();
    }
    else {
      PathRemoveBackslashW(local_210);
      FID_conflict__StringCchCopyW_12(param_1,0x104,local_210);
    }
  }
  FUN_0045228a();
  return;
}

