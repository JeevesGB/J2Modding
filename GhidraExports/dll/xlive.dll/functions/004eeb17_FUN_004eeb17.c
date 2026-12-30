// FUN_004eeb17 at 004eeb17

void FUN_004eeb17(LPCWSTR param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  HMODULE hLibModule;
  int iVar1;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  hLibModule = LoadLibraryExW(param_1,(HANDLE)0x0,param_2);
  if (hLibModule == (HMODULE)0x0) {
    GetLastError();
  }
  else if ((param_2 & 2) == 0) {
    iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_1);
    if (-1 < iVar1) {
      PathStripPathW(local_210);
      iVar1 = FUN_004ee06a(local_210,param_3);
      if (-1 < iVar1) {
        *param_4 = hLibModule;
        goto LAB_004eebb0;
      }
    }
    FreeLibrary(hLibModule);
  }
  else {
    *param_4 = hLibModule;
  }
LAB_004eebb0:
  FUN_0045228a();
  return;
}

