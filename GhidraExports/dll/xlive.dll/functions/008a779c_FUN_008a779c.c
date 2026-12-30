// FUN_008a779c at 008a779c

void __fastcall FUN_008a779c(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 8) == 0x3e5) {
      FUN_005383e9((int *)(param_1 + 8),1);
    }
    FUN_005091af(0x8200000d,0);
    FUN_005091af(0x8200000b,0);
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}

