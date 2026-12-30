// FUN_00918ec3 at 00918ec3

int __fastcall FUN_00918ec3(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  if (*(int *)(param_1 + 0x1c) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x30) == 0) {
      return 0;
    }
    FUN_00918b20(*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x2c));
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(*(int *)(param_1 + 0x1c) + 0x14);
  }
  iVar1 = FUN_00918e3b(&local_8);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x1c) = local_8;
    return 0;
  }
  return iVar1;
}

