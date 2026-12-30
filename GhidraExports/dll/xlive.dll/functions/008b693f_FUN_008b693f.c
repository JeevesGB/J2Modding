// FUN_008b693f at 008b693f

void FUN_008b693f(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_008a2dea(param_1);
  if (iVar1 != 0) {
    local_18 = *(undefined4 *)(iVar1 + 0x14);
    uStack_14 = *(undefined4 *)(iVar1 + 0x18);
    uStack_10 = *(undefined4 *)(iVar1 + 0x1c);
    uStack_c = *(undefined4 *)(iVar1 + 0x20);
    FUN_0055a920(&local_18);
  }
  FUN_0045228a();
  return;
}

