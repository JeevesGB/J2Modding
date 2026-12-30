// FUN_008ab8d6 at 008ab8d6

void __fastcall FUN_008ab8d6(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044b864;
  if (param_1[0x17] == 0x3e5) {
    FUN_005383e9(param_1 + 0x17,1);
  }
  if (param_1[0x1f] != 0) {
    Ordinal_5251(param_1[0x1f]);
    param_1[0x1f] = 0;
  }
  FUN_0087cfb6();
  return;
}

