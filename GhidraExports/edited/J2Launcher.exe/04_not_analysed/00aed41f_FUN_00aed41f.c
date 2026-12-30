// FUN_00aed41f at 00aed41f

void __fastcall FUN_00aed41f(undefined4 *param_1)

{
  *param_1 = &DAT_00419fe8;
  if (param_1[0x28b] != 0) {
    thunk_FUN_00788a7c(param_1[0x28b]);
  }
  if ((void *)param_1[0x89] != (void *)0x0) {
    _free((void *)param_1[0x89]);
  }
  FUN_00aed359();
  FUN_00aed359();
  return;
}

