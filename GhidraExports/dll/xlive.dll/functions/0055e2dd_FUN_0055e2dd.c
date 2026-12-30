// FUN_0055e2dd at 0055e2dd

void FUN_0055e2dd(int param_1)

{
  int iVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 local_894;
  undefined4 local_890;
  undefined4 local_88c;
  undefined4 local_888;
  int local_884;
  int *local_880;
  HANDLE local_87c;
  undefined4 local_878;
  undefined4 local_874;
  _WIN32_FIND_DATAW local_870;
  undefined1 local_620 [520];
  undefined1 local_418 [520];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_884 = FUN_0055d1ce(param_1);
  if ((param_1 == 0) || (local_884 != -1)) {
    FUN_0055d88f(local_874);
    iVar1 = FUN_0055dd6e(&local_878,local_418);
    if (iVar1 != 0) {
      FID_conflict__StringCchCopyW_12(local_210,0x104,local_418);
      _StringCchCatA_12(local_210,0x104,&DAT_004025b4);
      local_870.dwFileAttributes = 0;
      memset(&local_870.ftCreationTime,0,0x24c);
      local_87c = FindFirstFileW(local_210,&local_870);
      if (local_87c != (HANDLE)0xffffffff) {
        do {
          iVar1 = FUN_0055da8d(&local_878,&local_894,0,0,&local_88c,local_870.cFileName);
          if ((iVar1 == -1) ||
             (((((&DAT_00a62c18)[iVar1 * 0xc] & 0x80) != 0 ||
               (iVar2 = FUN_0055d56f(iVar1,local_878,local_894,local_890,local_88c,local_888),
               iVar2 == 0)) && ((param_1 == 0 || (local_884 == iVar1)))))) {
            FUN_004d9674(local_620,0x104,L"%s%s",local_418,local_870.cFileName);
            FUN_0055d503(local_620,iVar1,0);
          }
          BVar3 = FindNextFileW(local_87c,&local_870);
        } while (BVar3 != 0);
        FindClose(local_87c);
      }
    }
    (**(code **)(*local_880 + 0x2c))();
  }
  FUN_0045228a();
  return;
}

