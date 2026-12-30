// FUN_0087e4ce at 0087e4ce

void __fastcall FUN_0087e4ce(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0087e493(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
    _free(*(void **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

