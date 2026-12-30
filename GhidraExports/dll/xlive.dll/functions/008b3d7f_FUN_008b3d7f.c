// FUN_008b3d7f at 008b3d7f

void __fastcall FUN_008b3d7f(int param_1)

{
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x520),0);
  FUN_008b36d0(1);
  *(undefined4 *)(param_1 + 0x4ec) = 0;
  FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x1a);
  if (*(int *)(param_1 + 0x4e4) < 0) {
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x4e4),0,0,0);
  }
  else {
    FUN_008b34ac();
    *(undefined4 *)(param_1 + 0x4c8) = 0;
    FUN_008a587d(*(undefined4 *)(param_1 + 0x18),0x41);
    if (*(int *)(param_1 + 0x4fc) == 0) {
      FUN_008b3631();
      return;
    }
  }
  return;
}

