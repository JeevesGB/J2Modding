// FUN_00619800 at 00619800

undefined4 __fastcall FUN_00619800(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) &&
     (*(uint *)(param_1 + 4) < (uint)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 8)))) {
    return 0;
  }
  return 1;
}

