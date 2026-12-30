// FUN_008d6093 at 008d6093

void __fastcall FUN_008d6093(uint *param_1)

{
  if ((*param_1 & 6) != 0) {
    FUN_005383e9(param_1 + 1,0);
  }
  if (param_1[0x205] != 0) {
    FUN_005383e9(param_1 + 0x217,0);
  }
  FUN_008d606d();
  *param_1 = *param_1 | 8;
  return;
}

