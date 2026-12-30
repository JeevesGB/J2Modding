// FUN_005560a8 at 005560a8

void __fastcall FUN_005560a8(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_005472af(*(int *)(param_1 + 0x14));
    FUN_0054516f(*(undefined4 *)(param_1 + 0x14));
    FUN_0054514b(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
    Ordinal_5251(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

