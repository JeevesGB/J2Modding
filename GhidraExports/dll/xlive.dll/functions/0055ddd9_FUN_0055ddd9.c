// FUN_0055ddd9 at 0055ddd9

void __thiscall
FUN_0055ddd9(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined2 *param_5,uint *param_6,DWORD *param_7)

{
  int iVar1;
  BOOL BVar2;
  int *local_8a0;
  size_t local_894;
  HANDLE local_890;
  DWORD local_88c;
  uint local_888;
  uint local_884;
  undefined4 local_880;
  uint local_87c;
  uint local_878;
  int local_874;
  _WIN32_FIND_DATAW local_870;
  undefined1 local_620 [520];
  undefined1 local_418 [520];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_87c = 0xffffffff;
  local_878 = 0xffffffff;
  local_874 = 0;
  local_88c = 0;
  *param_5 = 0;
  if (param_6 != (uint *)0x0) {
    *param_6 = 0;
    param_6[1] = 0;
  }
  if (param_7 != (DWORD *)0x0) {
    *param_7 = 0;
  }
  local_880 = param_1;
  FUN_0055d88f(param_1);
  iVar1 = FUN_0055dd6e(&local_894,local_418);
  if (iVar1 != 0) {
    FID_conflict__StringCchCopyW_12(local_210,0x104,local_418);
    _StringCchCatA_12(local_210,0x104,param_2);
    _StringCchCatA_12(local_210,0x104,&DAT_004025b4);
    local_870.dwFileAttributes = 0;
    memset(&local_870.ftCreationTime,0,0x24c);
    local_890 = FindFirstFileW(local_210,&local_870);
    if (local_890 != (HANDLE)0xffffffff) {
      do {
        StringCchLengthW(local_870.cFileName,0x104,&local_894);
        if (((local_870.cFileName[param_3] == L'.') && (local_894 - param_3 == 0xe)) &&
           (iVar1 = FUN_0055d7c7(local_870.cFileName + param_3 + 1,&local_888,0xd), iVar1 != 0)) {
          if (local_874 != 0) {
            if ((local_884 <= local_878) && ((local_884 < local_878 || (local_888 <= local_87c)))) {
              if ((local_884 <= local_878) && ((local_884 < local_878 || (local_888 < local_87c))))
              {
                FUN_004d9674(local_620,0x104,L"%s%s",local_418,local_870.cFileName);
                FUN_0055d503(local_620,param_4,0);
              }
              goto LAB_0055e01b;
            }
            FUN_0055d503(param_5,param_4,0);
          }
          local_87c = local_888;
          local_878 = local_884;
          local_874 = 1;
          FUN_004d9674(param_5,0x104,L"%s%s",local_418,local_870.cFileName);
          local_88c = local_870.nFileSizeLow;
        }
LAB_0055e01b:
        BVar2 = FindNextFileW(local_890,&local_870);
      } while (BVar2 != 0);
      FindClose(local_890);
      if (local_874 != 0) {
        if (param_6 != (uint *)0x0) {
          *param_6 = local_87c;
          param_6[1] = local_878;
        }
        if (param_7 != (DWORD *)0x0) {
          *param_7 = local_88c;
        }
      }
    }
  }
  (**(code **)(*local_8a0 + 0x2c))();
  FUN_0045228a();
  return;
}

