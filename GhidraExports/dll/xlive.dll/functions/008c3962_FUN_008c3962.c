// FUN_008c3962 at 008c3962

undefined4 __fastcall FUN_008c3962(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_005472af(*(int *)(param_1 + 0x28));
    FUN_0054516f(*(undefined4 *)(param_1 + 0x28));
    FUN_0054514b(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return 0;
}

