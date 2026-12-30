// FUN_004e7df1 at 004e7df1

void FUN_004e7df1(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_0097521d(local_210,0x104,L"content.xbx");
    if (-1 < iVar1) {
      FID_conflict__StringCchCopyW_12(param_2,0x104,local_210);
    }
  }
  FUN_0045228a();
  return;
}

