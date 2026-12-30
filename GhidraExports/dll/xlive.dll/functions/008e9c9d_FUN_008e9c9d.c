// FUN_008e9c9d at 008e9c9d

int __fastcall FUN_008e9c9d(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = FUN_009a4e5d(*(undefined4 *)(param_1 + 0x34bc),&local_10,&local_18);
  if (local_8 == 0) {
    if (*(int *)(param_1 + 0x34cc) == 0) {
      FUN_008d7e27(local_18,local_14);
      *(int *)(param_1 + 0x34cc) = 1;
    }
    FUN_008d7e0f(local_10 - *(uint *)(param_1 + 0x34d0),
                 (local_c - *(int *)(param_1 + 0x34d4)) -
                 (uint)(local_10 < *(uint *)(param_1 + 0x34d0)));
    *(uint *)(param_1 + 0x34d0) = local_10;
    *(int *)(param_1 + 0x34d4) = local_c;
  }
  if (-1 < local_8) {
    local_8 = FUN_009a4eb9(*(undefined4 *)(param_1 + 0x34bc));
    if (local_8 == 0) {
      local_8 = FUN_009a4dec(*(undefined4 *)(param_1 + 0x34bc));
      *(undefined4 *)(param_1 + 0x34bc) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x34cc) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0xb;
    }
  }
  return local_8;
}

