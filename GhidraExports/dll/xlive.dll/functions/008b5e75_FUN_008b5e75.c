// FUN_008b5e75 at 008b5e75

void __fastcall FUN_008b5e75(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044ca5c;
  if (param_1[6] != 0) {
    FUN_005431b5(param_1[6]);
  }
  DAT_00a7b34c = DAT_00a7b34c + -1;
  if ((param_1[8] != 0) && (DAT_00a7b34c == 0)) {
    FUN_008a7f38(1);
  }
  param_1[0x42] = &PTR_FUN_0043e388;
  FUN_009c3d39();
  FUN_008b5c77();
  FUN_008b5d01();
  return;
}

