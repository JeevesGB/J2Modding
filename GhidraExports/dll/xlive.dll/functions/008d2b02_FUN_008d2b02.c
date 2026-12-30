// FUN_008d2b02 at 008d2b02

void __fastcall FUN_008d2b02(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044e4bc;
  FUN_005452de();
  FUN_008d26df();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xe5e8));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xade3));
  FUN_008dc78e();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x684a));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x23d));
  FUN_008d5086();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xb));
  *param_1 = &PTR_FUN_0043ddfc;
  return;
}

