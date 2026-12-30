// FUN_00556d68 at 00556d68

void __thiscall FUN_00556d68(int param_1,LPCSTR param_2)

{
  HMODULE pHVar1;
  int iVar2;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  pHVar1 = LoadLibraryA(param_2);
  *(HMODULE *)(param_1 + 0x58) = pHVar1;
  if (pHVar1 == (HMODULE)0x0) {
    GetLastError();
  }
  else {
    iVar2 = FUN_00501197(pHVar1,L"skin",L"skin.xur",local_108,0x80);
    if (-1 < iVar2) {
      FUN_0093cbc3(local_108,0);
    }
  }
  FUN_0045228a();
  return;
}

