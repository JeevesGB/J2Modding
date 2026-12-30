// Ordinal_5029 at 004ee3f3

void Ordinal_5029(HMODULE param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined1 local_424 [4];
  undefined1 local_420 [528];
  WCHAR local_210 [260];
  uint local_8;
  
                    /* 0xee3f3  5029   */
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (((param_1 != (HMODULE)0x0) && (DAT_00a6e1fc != 0)) && (iVar1 = FUN_004edb5d(100), -1 < iVar1))
  {
    SetLastError(0);
    DVar2 = GetModuleFileNameW(param_1,local_210,0x104);
    if (DVar2 == 0) {
      GetLastError();
    }
    else if ((DVar2 != 0x104) && (iVar1 = FUN_004f1085(local_210,param_1,local_420), -1 < iVar1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0096f929(local_424,4,1);
    }
  }
  FUN_0045228a();
  return;
}

