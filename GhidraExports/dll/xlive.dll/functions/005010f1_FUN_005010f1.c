// FUN_005010f1 at 005010f1

void FUN_005010f1(void)

{
  thunk_FUN_0055610e();
  FUN_004feab2();
  FUN_0050104f(1,0);
  FUN_004fe988();
  if (DAT_00a6e8d8 != 0) {
    FUN_00920226(DAT_00a6e8d8);
    DAT_00a6e8d8 = 0;
  }
  if (DAT_00a62a94 != 0) {
    FUN_0091ba4a(DAT_00a62a94);
    DAT_00a62a94 = 0;
  }
  FUN_004fe9a0();
  if (DAT_00a6e9c0 != (int *)0x0) {
    (**(code **)(*DAT_00a6e9c0 + 4))();
    if (DAT_00a6e9c0 != (int *)0x0) {
      (**(code **)*DAT_00a6e9c0)(1);
    }
    DAT_00a6e9c0 = (int *)0x0;
  }
  if (DAT_00a6e308 != (int *)0x0) {
    (**(code **)(*DAT_00a6e308 + 4))();
  }
  FUN_005434fb();
  return;
}

