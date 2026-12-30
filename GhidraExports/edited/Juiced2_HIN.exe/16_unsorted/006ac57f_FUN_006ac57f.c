// FUN_006ac57f at 006ac57f

void __fastcall FUN_006ac57f(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006e0918;
  FUN_006abf33((int)param_1);
  if (param_1[0xe] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[0xe]);
    param_1[0xe] = 0;
  }
  param_1[0x1b] = 0;
  thunk_FUN_006aa08d(param_1 + 0x17);
  thunk_FUN_006aa08d(param_1 + 0x13);
  thunk_FUN_006aa08d(param_1 + 0xf);
  thunk_FUN_006aa08d(param_1 + 10);
  FUN_006acddc(param_1);
  return;
}

