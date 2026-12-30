// FUN_00494dba at 00494dba

void FUN_00494dba(int param_1)

{
  int in_EAX;
  uint uVar1;
  uint local_8;
  
  *(undefined4 *)(in_EAX + 8) = *(undefined4 *)(param_1 + 8);
  uVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  FUN_00498fec();
  local_8 = 0;
  if (uVar1 != 0) {
    do {
      FUN_00498fa7((int *)(*(int *)(param_1 + 0xc) + local_8 * 4));
      local_8 = local_8 + 1;
    } while (local_8 < uVar1);
  }
  return;
}

