// FUN_00881228 at 00881228

void __fastcall FUN_00881228(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0043f2ac;
  if (param_1[0x11] != 0) {
    FUN_00981245(param_1[0x11]);
  }
  FUN_005431b5(param_1[0x12]);
  if ((undefined4 *)param_1[0x19] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x19])(1);
  }
  FUN_008811bc();
  return;
}

