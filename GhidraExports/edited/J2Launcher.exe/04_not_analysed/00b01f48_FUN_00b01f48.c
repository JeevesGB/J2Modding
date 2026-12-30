// FUN_00b01f48 at 00b01f48

void __fastcall FUN_00b01f48(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00b01f0d(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
    _free(*(void **)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

