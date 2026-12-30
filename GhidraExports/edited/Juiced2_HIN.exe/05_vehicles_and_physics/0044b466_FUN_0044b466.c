// FUN_0044b466 at 0044b466

undefined4 __fastcall FUN_0044b466(int param_1)

{
  undefined4 local_4;
  
  local_4 = 0;
  if (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 5 != 0) {
    do {
      FUN_00564960();
      FUN_00564960();
      local_4 = local_4 + 1;
    } while (local_4 < (uint)(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 5));
  }
  return 1;
}

