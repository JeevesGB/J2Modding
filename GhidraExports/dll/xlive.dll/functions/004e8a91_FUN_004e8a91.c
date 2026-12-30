// FUN_004e8a91 at 004e8a91

void __thiscall
FUN_004e8a91(int param_1,undefined4 param_2,DWORD param_3,DWORD param_4,
            LPSECURITY_ATTRIBUTES param_5,DWORD param_6,DWORD param_7,undefined4 *param_8)

{
  DWORD DVar1;
  HANDLE pvVar2;
  WCHAR local_224 [260];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  DVar1 = FUN_004e8936(param_2,local_224);
  if (-1 < (int)DVar1) {
    pvVar2 = CreateFileW(local_224,param_3,param_4,param_5,param_6,param_7,(HANDLE)0x0);
    if (pvVar2 == (HANDLE)0xffffffff) {
      DVar1 = GetLastError();
      if (0 < (int)DVar1) {
        DVar1 = DVar1 & 0xffff | 0x80070000;
      }
    }
    else {
      DVar1 = FUN_004ec982(param_1 + 0x20c,pvVar2,local_1c);
      if (((int)DVar1 < 0) || (param_8 == (undefined4 *)0x0)) {
        Ordinal_5251(pvVar2);
      }
      else {
        *param_8 = pvVar2;
      }
    }
  }
  FUN_0045228a(DVar1);
  return;
}

