// FUN_009cd484 at 009cd484

void __fastcall FUN_009cd484(undefined4 *param_1)

{
  if (param_1[0x195] != 0x3e5) {
    *param_1 = 0;
    param_1[1] = param_1[0x19b];
    if (-1 < (int)param_1[0x19b]) {
      FUN_009cd1d9();
      return;
    }
  }
  return;
}

