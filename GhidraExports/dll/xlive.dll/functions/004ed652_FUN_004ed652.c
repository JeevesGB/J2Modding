// FUN_004ed652 at 004ed652

void FUN_004ed652(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  HANDLE pvVar2;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004ed362(L"content.cat",local_210);
  if (-1 < iVar1) {
    pvVar2 = CreateFileW(local_210,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar2 != (HANDLE)0xffffffff) {
      FUN_004ee996(param_1,pvVar2,param_2);
      Ordinal_5251(pvVar2);
    }
  }
  FUN_0045228a();
  return;
}

