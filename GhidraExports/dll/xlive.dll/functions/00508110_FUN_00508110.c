// FUN_00508110 at 00508110

void __fastcall FUN_00508110(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00403d70;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x5f));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x59));
  FUN_00507e8e();
  FUN_00507e8e();
  *param_1 = &PTR_FUN_00403c48;
  return;
}

