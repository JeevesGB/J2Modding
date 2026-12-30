// FUN_004bef72 at 004bef72

void __fastcall FUN_004bef72(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_1c;
  undefined1 local_15;
  int local_14;
  undefined4 local_10 [2];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_14 = 0xd;
  do {
    FUN_004bd821(1);
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  local_1c = 0;
  (**(code **)(*(int *)*param_2 + 0x14))(&local_1c,4);
  piVar3 = (int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x1c) = *piVar3;
  local_14 = 0;
  if (0 < local_1c) {
    do {
      iVar1 = 0;
      do {
        (**(code **)(*(int *)*param_2 + 0x14))((int)local_10 + iVar1,1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 5);
      FUN_004c0bda(local_10);
      local_14 = local_14 + 1;
    } while (local_14 < local_1c);
  }
  uVar2 = 0;
  local_15 = 0x20;
  if ((*(int *)(param_1 + 0x1c) - *piVar3) / 5 != 0xd) {
    do {
      local_14 = 5;
      do {
        (**(code **)(*(int *)*param_2 + 0x14))(&local_15,1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      uVar2 = uVar2 + 1;
      local_14 = 0;
    } while (uVar2 < 0xdU - (*(int *)(param_1 + 0x1c) - *piVar3) / 5);
  }
  iVar1 = (**(code **)(*(int *)*param_2 + 0x40))();
  if (iVar1 == 0) {
    (**(code **)(*(int *)*param_2 + 0x14))(&local_14,4);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

