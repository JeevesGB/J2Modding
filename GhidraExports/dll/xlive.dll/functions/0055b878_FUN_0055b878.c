// FUN_0055b878 at 0055b878

void FUN_0055b878(int param_1,int param_2)

{
  int iVar1;
  BOOL BVar2;
  HRESULT HVar3;
  FILEOP_FLAGS FVar4;
  LPCWSTR *ppWVar5;
  _SHFILEOPSTRUCTW local_234;
  size_t local_214;
  WCHAR local_210;
  undefined2 auStack_20e [259];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0055b645(*(undefined4 *)(param_1 + 4),&local_210);
  if (-1 < iVar1) {
    BVar2 = PathFileExistsW(&local_210);
    if (BVar2 == 0) {
      GetLastError();
    }
    else {
      iVar1 = 0;
      FVar4 = 0x414;
      if (param_2 == 0) {
        PathIsDirectoryEmptyW(&local_210);
        PathRemoveBackslashW(&local_210);
        FVar4 = 0x1414;
      }
      else {
        iVar1 = FUN_0097521d(&local_210,0x104,&DAT_004025b4);
      }
      if ((iVar1 == 0) && (HVar3 = StringCchLengthW(&local_210,0x104,&local_214), HVar3 == 0)) {
        local_234.hwnd = (HWND)0x0;
        auStack_20e[local_214] = 0;
        ppWVar5 = (LPCWSTR *)&local_234.wFunc;
        for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
          *ppWVar5 = (LPCWSTR)0x0;
          ppWVar5 = ppWVar5 + 1;
        }
        *(undefined2 *)ppWVar5 = 0;
        local_234.pFrom = &local_210;
        local_234.wFunc = 3;
        local_234.fFlags = FVar4;
        SHFileOperationW(&local_234);
      }
    }
  }
  FUN_0045228a();
  return;
}

