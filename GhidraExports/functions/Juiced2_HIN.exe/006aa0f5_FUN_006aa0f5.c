// FUN_006aa0f5 at 006aa0f5

void __fastcall FUN_006aa0f5(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006e0380;
  if ((param_1[7] != 0) && (param_1[0x10] != 0)) {
    (*(code *)PTR__free_007651b8)(param_1[7]);
    param_1[7] = 0;
  }
  if (param_1[0xc] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[0xc]);
    param_1[0xc] = 0;
  }
  FUN_006a9ed3(param_1);
  return;
}

