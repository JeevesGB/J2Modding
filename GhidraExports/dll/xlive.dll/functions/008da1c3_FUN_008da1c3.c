// FUN_008da1c3 at 008da1c3

void __fastcall FUN_008da1c3(int param_1)

{
  HMODULE hModule;
  DWORD DVar1;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  hModule = *(HMODULE *)(param_1 + 0x688);
  if (hModule != (HMODULE)0x0) {
    DVar1 = GetModuleFileNameW(hModule,local_210,0x104);
    FreeLibrary(*(HMODULE *)(param_1 + 0x688));
    if (DVar1 - 1 < 0x103) {
      DeleteFileW(local_210);
    }
  }
  FUN_0045228a();
  return;
}

