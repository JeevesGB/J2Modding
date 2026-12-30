// FUN_004e7d37 at 004e7d37

void FUN_004e7d37(undefined4 param_1)

{
  int iVar1;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00975548(local_210);
  if ((-1 < iVar1) && (iVar1 = FUN_0097521d(local_210,0x104,&DAT_004024cc), -1 < iVar1)) {
    FID_conflict__StringCchCopyW_12(param_1,0x104,local_210);
  }
  FUN_0045228a();
  return;
}

