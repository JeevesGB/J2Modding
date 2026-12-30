// FUN_009b41a0 at 009b41a0

void __fastcall FUN_009b41a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0048ca20;
  if (param_1[0x6f] != 0) {
    (*(code *)PTR_FUN_00a6b190)(param_1[0x6f]);
  }
  FUN_009b9e51();
  if (param_1[0x7c] != 0) {
    (*(code *)PTR_FUN_00a6b190)(param_1[0x7c]);
  }
  FUN_009b99d9();
  FUN_009b7e9e();
  FUN_009b7e9e();
  FUN_009b7e9e();
  FUN_009b1596();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  FUN_009b418b();
  FUN_009b418b();
  FUN_009b418b();
  FUN_009b418b();
  *param_1 = &PTR_FUN_0048ca70;
  return;
}

