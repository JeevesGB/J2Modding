// FUN_008821df at 008821df

undefined4 __fastcall FUN_008821df(int param_1)

{
  if (((*(uint *)(param_1 + 0x28) & 0x10) == 0) &&
     ((*(int *)(param_1 + 0xd4) != 2 || ((*(uint *)(param_1 + 0x28) & 0x100) == 0)))) {
    return 0;
  }
  return 1;
}

