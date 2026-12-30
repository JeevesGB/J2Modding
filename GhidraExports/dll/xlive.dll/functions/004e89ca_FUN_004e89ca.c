// FUN_004e89ca at 004e89ca

void __thiscall FUN_004e89ca(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  HANDLE pvVar2;
  WCHAR local_224 [260];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004e8936(param_2,local_224);
  if (-1 < iVar1) {
    pvVar2 = CreateFileW(local_224,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar2 == (HANDLE)0xffffffff) {
      GetLastError();
    }
    else {
      iVar1 = FUN_004ec982(param_1 + 0x20c,pvVar2,local_1c);
      if (-1 < iVar1) {
        FUN_004eeb17(local_224,param_3,local_1c,param_4);
      }
      Ordinal_5251(pvVar2);
    }
  }
  FUN_0045228a();
  return;
}

