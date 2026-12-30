// FUN_004e90ff at 004e90ff

void FUN_004e90ff(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  HANDLE hFindFile;
  undefined4 extraout_var;
  undefined4 uVar2;
  _WIN32_FIND_DATAW local_460;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_1);
  uVar2 = extraout_var;
  if ((-1 < iVar1) && (iVar1 = FUN_0097521d(local_210,0x104,&DAT_004025b4), -1 < iVar1)) {
    hFindFile = FindFirstFileW(local_210,&local_460);
    if (hFindFile == (HANDLE)0xffffffff) {
      GetLastError();
    }
    else {
      iVar1 = FUN_004e8c2f(&local_460,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_004e8efc(hFindFile,param_2,param_4);
      }
      else {
        iVar1 = FID_conflict__StringCchCopyW_12(param_4,0x104,local_460.cFileName);
      }
      if (iVar1 < 0) {
        FindClose(hFindFile);
      }
      else {
        *param_3 = hFindFile;
      }
    }
  }
  FUN_0045228a(param_3,uVar2);
  return;
}

