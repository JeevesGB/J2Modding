// FUN_008a5259 at 008a5259

void __fastcall FUN_008a5259(int param_1)

{
  FUN_008a2f2b();
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_008a41f9(3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00976d0d(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

