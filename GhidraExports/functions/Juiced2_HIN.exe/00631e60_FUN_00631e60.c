// FUN_00631e60 at 00631e60

int __fastcall FUN_00631e60(int param_1)

{
  if (DAT_007698c0 <= *(uint *)(param_1 + 8)) {
    return param_1 + 4;
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0xc)) {
    return param_1;
  }
  return param_1 + (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0xc)) * 4;
}

