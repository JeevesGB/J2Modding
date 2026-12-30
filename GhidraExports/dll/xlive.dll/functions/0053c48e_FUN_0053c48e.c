// FUN_0053c48e at 0053c48e

void FUN_0053c48e(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_18;
  byte local_14;
  byte local_13;
  byte local_12 [2];
  undefined1 local_10 [2];
  undefined4 local_e;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18 = 0;
  iVar1 = FUN_0053c3aa(&local_18);
  if (iVar1 < 0) {
    FUN_004d3ac5(&local_14,1);
    FUN_004d3ac5(&local_13,1);
    FUN_004d3ac5(local_12,1);
    uVar3 = (((local_14 & 0xf) - 0x20) * 0x100 + (uint)local_13) * 0x100 + (uint)local_12[0];
  }
  else {
    uVar3 = local_18 & 0xfffff | 0xffe00000;
  }
  FUN_004d3ac5(&local_14,1);
  iVar2 = FUN_0053c352(local_10);
  if (-1 < iVar2) {
    local_18 = local_18 + 1;
    *param_1 = local_e;
    param_1[1] = uVar3 * 0x100 + (uint)local_14;
    if (-1 < iVar1) {
      FUN_0053c3ca(local_18);
    }
  }
  FUN_0045228a();
  return;
}

