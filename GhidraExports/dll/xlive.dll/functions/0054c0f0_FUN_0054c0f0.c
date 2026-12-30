// FUN_0054c0f0 at 0054c0f0

void FUN_0054c0f0(void)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((DAT_00a6fbd8 == 0) && (iVar1 = SHGetFolderPathW(0,0x25,0,0,local_210), -1 < iVar1)) &&
      (iVar1 = FUN_0097521d(local_210,0x104,L"XLive"), -1 < iVar1)) &&
     (iVar1 = FUN_0097521d(local_210,0x104,L"sqmapi.dll"), -1 < iVar1)) {
    FUN_004eed7f(local_210,&DAT_00a6fbd8,0);
  }
  FUN_0045228a();
  return;
}

