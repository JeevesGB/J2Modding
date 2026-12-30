// FUN_006abe07 at 006abe07

void __fastcall FUN_006abe07(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006e08fc;
  if (param_1[0xb] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[0xb]);
    param_1[0xb] = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_006a9ed3(param_1);
  return;
}

