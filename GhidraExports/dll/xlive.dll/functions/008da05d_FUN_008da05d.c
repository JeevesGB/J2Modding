// FUN_008da05d at 008da05d

void __thiscall FUN_008da05d(int param_1,undefined4 *param_2)

{
  int iVar1;
  DWORD DVar2;
  UINT UVar3;
  HANDLE hFile;
  HMODULE hLibModule;
  DWORD local_424;
  int local_420;
  undefined4 local_41c;
  WCHAR local_418 [260];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_41c = 0;
  iVar1 = FUN_008d9ed2();
  if (iVar1 < 0) {
    local_41c = 0xc0000022;
    goto LAB_008da1ac;
  }
  DVar2 = GetTempPathW(0x104,local_418);
  if (0x102 < DVar2 - 1) {
    local_41c = 0xc000003a;
    goto LAB_008da1ac;
  }
  UVar3 = GetTempFileNameW(local_418,L"",0,local_210);
  if (UVar3 != 0) {
    hFile = CreateFileW(local_210,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,2,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      local_420 = WriteFile(hFile,*(LPCVOID *)(param_1 + 0x684),*(DWORD *)(param_1 + 0x680),
                            &local_424,(LPOVERLAPPED)0x0);
      Ordinal_5251(hFile);
      if ((local_420 == 0) || (local_424 != *(DWORD *)(param_1 + 0x680))) {
LAB_008da168:
        local_41c = 0xc0000001;
      }
      else {
        hLibModule = LoadLibraryW(local_210);
        if (hLibModule == (HMODULE)0x0) goto LAB_008da168;
        iVar1 = FUN_008d9f78(hLibModule);
        if (iVar1 < 0) {
          FreeLibrary(hLibModule);
          local_41c = 0xc0000022;
        }
        else {
          *param_2 = hLibModule;
        }
      }
      if (local_420 != 0) {
        DeleteFileW(local_210);
      }
      goto LAB_008da1ac;
    }
  }
  local_41c = 0xc0000001;
LAB_008da1ac:
  FUN_0045228a();
  return;
}

