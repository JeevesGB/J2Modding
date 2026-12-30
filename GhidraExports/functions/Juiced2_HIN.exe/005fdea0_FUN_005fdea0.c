// FUN_005fdea0 at 005fdea0

undefined4 __fastcall FUN_005fdea0(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x10);
  }
  return 0;
}

