// FUN_0089de09 at 0089de09

void FUN_0089de09(uint *param_1)

{
  int iVar1;
  undefined4 local_194;
  undefined1 local_190 [392];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0053c410(0,&local_194);
  if (-1 < iVar1) {
    iVar1 = FUN_0053b8c8(local_194,0,local_190,0);
    *param_1 = (uint)(iVar1 != 0);
    FUN_004fe7a5(local_194);
  }
  FUN_0045228a();
  return;
}

