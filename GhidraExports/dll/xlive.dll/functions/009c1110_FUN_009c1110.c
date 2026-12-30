// FUN_009c1110 at 009c1110

void __fastcall FUN_009c1110(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0048cef8;
  if (param_1[0xe] != 0) {
    FUN_005431b5(param_1[0xe]);
  }
  if (param_1[10] != 0) {
    FUN_005431b5(param_1[10]);
  }
  if ((undefined4 *)param_1[0xf] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xf])(1);
  }
  if ((param_1[7] != 0) && (param_1[9] != 0)) {
    FUN_009203df(param_1[9]);
  }
  if (param_1[0x10] != 0) {
    FUN_005431b5(param_1[0x10]);
  }
  FUN_0088d098();
  return;
}

