// FUN_006afb0d at 006afb0d

void __fastcall FUN_006afb0d(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_006e0db4;
  param_1[3] = &PTR_LAB_006e0db0;
  if (param_1[8] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[8]);
  }
  FUN_006a9ed3(param_1 + 3);
  *param_1 = &PTR___purecall_006e0da4;
  return;
}

