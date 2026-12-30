// FUN_008a2f9c at 008a2f9c

void __fastcall FUN_008a2f9c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0044afb0;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[4])(1);
  }
  if (param_1[9] == 0x3e5) {
    FUN_005383e9(param_1 + 9,1);
  }
  if (param_1[8] != 0) {
    FUN_008a7f38(1);
  }
  return;
}

