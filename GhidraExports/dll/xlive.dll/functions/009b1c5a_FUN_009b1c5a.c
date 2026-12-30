// FUN_009b1c5a at 009b1c5a

void __fastcall FUN_009b1c5a(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0048ca08;
  param_1[5] = &PTR_LAB_0048ca00;
  FUN_0044fc25();
  FUN_009b1596();
  if (param_1[0x53] != 0) {
    FUN_009b1596();
    param_1[0x53] = 0;
  }
  FUN_009b1596();
  FUN_0044fc25();
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 9));
  FUN_009b6620(param_1);
  FUN_0044fc25();
  FUN_0044fc25();
  param_1[5] = &PTR_purecall_004074ac;
  *param_1 = &PTR_FUN_0048ca70;
  return;
}

