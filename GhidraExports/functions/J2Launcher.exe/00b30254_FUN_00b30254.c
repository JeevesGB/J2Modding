// FUN_00b30254 at 00b30254

void __fastcall FUN_00b30254(int *param_1)

{
  int local_8;
  
  if (*param_1 != 0) {
    for (local_8 = 0; local_8 < param_1[2]; local_8 = local_8 + 1) {
    }
    _free((void *)*param_1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    _free((void *)param_1[1]);
    param_1[1] = 0;
  }
  param_1[2] = 0;
  return;
}

