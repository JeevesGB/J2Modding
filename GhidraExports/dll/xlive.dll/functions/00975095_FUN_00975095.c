// FUN_00975095 at 00975095

void FUN_00975095(undefined4 param_1)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12
                    (local_210,0x104,L"Software\\Classes\\Software\\Microsoft\\XLive");
  if (-1 < iVar1) {
    FID_conflict__StringCchCopyW_12(param_1,0x104,local_210);
  }
  FUN_0045228a();
  return;
}

