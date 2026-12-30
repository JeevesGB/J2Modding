// FUN_0050559d at 0050559d

void FUN_0050559d(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined1 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00505161(&local_10);
  if (-1 < iVar1) {
    *param_1 = local_10;
    *(undefined1 *)(param_1 + 1) = uStack_c;
  }
  FUN_0045228a();
  return;
}

