// FUN_00975548 at 00975548

void FUN_00975548(undefined4 param_1)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = SHGetFolderPathW(0,0x801c,0,0,local_210);
  if ((iVar1 == 0) && (iVar1 = FUN_0097521d(local_210,0x104,L"\\Microsoft\\XLive"), -1 < iVar1)) {
    FID_conflict__StringCchCopyW_12(param_1,0x104,local_210);
  }
  FUN_0045228a();
  return;
}

