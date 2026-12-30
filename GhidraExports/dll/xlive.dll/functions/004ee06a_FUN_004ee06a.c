// FUN_004ee06a at 004ee06a

void FUN_004ee06a(LPCWSTR param_1)

{
  HMODULE pHVar1;
  int iVar2;
  undefined1 local_298 [8];
  undefined1 local_290 [648];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  pHVar1 = GetModuleHandleW(param_1);
  if (pHVar1 == (HMODULE)0x0) {
    GetLastError();
  }
  else {
    iVar2 = FUN_004f1085(param_1,pHVar1,local_290);
    if (-1 < iVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_0096f929(local_298,4,0);
    }
  }
  FUN_0045228a();
  return;
}

