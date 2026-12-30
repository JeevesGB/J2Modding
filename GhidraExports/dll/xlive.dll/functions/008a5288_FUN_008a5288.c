// FUN_008a5288 at 008a5288

void __fastcall FUN_008a5288(int param_1)

{
  FUN_008a2f01();
  if (*(int *)(param_1 + 0xc) != 0) {
    FID_conflict__vector_deleting_destructor_(3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00976d0d(*(int *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}

