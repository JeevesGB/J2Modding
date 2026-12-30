// FUN_009cc37e at 009cc37e

void __fastcall FUN_009cc37e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0048dcb8;
  if ((param_1[0x35] == 0) && (param_1[1] != 0)) {
    FUN_009cdc05();
    param_1[1] = 0;
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  return;
}

