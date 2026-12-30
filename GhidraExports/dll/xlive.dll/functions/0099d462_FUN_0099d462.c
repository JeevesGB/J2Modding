// FUN_0099d462 at 0099d462

void FUN_0099d462(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  BOOL BVar2;
  WCHAR local_418 [260];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0055b645(param_1,local_210);
  if (((-1 < iVar1) && (iVar1 = FUN_0055b645(param_2,local_418), -1 < iVar1)) &&
     ((BVar2 = CopyFileW(local_210,local_418,0), BVar2 == 0 ||
      (BVar2 = DeleteFileW(local_210), BVar2 == 0)))) {
    GetLastError();
  }
  FUN_0045228a();
  return;
}

