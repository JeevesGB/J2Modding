// FUN_009c8168 at 009c8168

void __fastcall FUN_009c8168(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0048d460;
  if (param_1[3] != 0) {
    FUN_00936e40(param_1[3]);
  }
  if (param_1[4] != 0) {
    FUN_00936e40(param_1[4]);
  }
  if (param_1[5] != 0) {
    FUN_00936e40(param_1[5]);
  }
  if (param_1[0x11] != 0) {
    FUN_005431b5(param_1[0x11]);
  }
  if (*(char *)(param_1 + 0x13) != '\0') {
    DAT_00a6b1e0 = DAT_00a6b1e0 + -1;
  }
  return;
}

