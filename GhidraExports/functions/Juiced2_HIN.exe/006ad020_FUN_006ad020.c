// FUN_006ad020 at 006ad020

void __fastcall FUN_006ad020(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006e0ad0;
  if (param_1[6] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[6]);
  }
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_006a9ed3(param_1);
  return;
}

