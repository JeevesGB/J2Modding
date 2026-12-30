// FUN_006b2424 at 006b2424

void __fastcall FUN_006b2424(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006e134c;
  if (param_1[0x12] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[0x12]);
    param_1[0x12] = 0;
  }
  FUN_006aa0f5(param_1);
  return;
}

