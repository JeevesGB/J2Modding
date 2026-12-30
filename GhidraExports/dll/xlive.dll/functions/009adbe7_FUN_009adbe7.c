// FUN_009adbe7 at 009adbe7

undefined4 __fastcall FUN_009adbe7(int *param_1)

{
  *param_1 = *param_1 + 4;
  if (param_1[0xe] != 0) {
    *(undefined4 *)(param_1[0xe] + 0x18) = 0;
    param_1[0xe] = 0;
  }
  if (param_1[0xc] != 0) {
    FUN_009ad472(param_1,param_1[0xc]);
    param_1[0xc] = 0;
  }
  FUN_009ad702();
  FUN_009ad434(param_1 + 5);
  param_1[4] = 0;
  FUN_009aba9d(0);
  FUN_009ad7dc(param_1);
  return 0;
}

