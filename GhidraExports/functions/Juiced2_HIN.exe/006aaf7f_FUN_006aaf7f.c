// FUN_006aaf7f at 006aaf7f

void __fastcall FUN_006aaf7f(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006e07c0;
  if (param_1[0x1d] != 0) {
    (*(code *)**(undefined4 **)(param_1[0x1d] + 0xc))(1);
    param_1[0x1d] = 0;
  }
  if (param_1[0xc] != 0) {
    (*(code *)PTR__free_007651b8)(param_1[0xc]);
    param_1[0xc] = 0;
  }
  FUN_006af73e(param_1 + 0x22);
  FUN_006acddc(param_1);
  return;
}

