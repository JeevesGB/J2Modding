// FUN_009cafbc at 009cafbc

void __fastcall FUN_009cafbc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0048d8b4;
  if (param_1[9] != 0) {
    FUN_005431b5(param_1[9]);
  }
  if (param_1[10] != 0) {
    FUN_005431b5(param_1[10]);
  }
  if (param_1[0x15] != 0) {
    FUN_005431b5(param_1[0x15]);
  }
  if (param_1[0x16] != 0) {
    FUN_005431b5(param_1[0x16]);
  }
  puVar1 = (undefined4 *)param_1[0x1c];
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      FUN_005431b5(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3);
    }
  }
  if (param_1[0x1a] != 0) {
    FUN_009ca5f0(3);
  }
  return;
}

