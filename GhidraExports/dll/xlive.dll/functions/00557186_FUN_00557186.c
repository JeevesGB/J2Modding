// FUN_00557186 at 00557186

void __fastcall FUN_00557186(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00406274;
  if (param_1[0x15] != -1) {
    FUN_004fe7a5(param_1[0x15]);
    param_1[0x15] = 0xffffffff;
  }
  if (param_1[0x14] != 0) {
    FUN_00936e40(param_1[0x14]);
    param_1[0x14] = 0;
  }
  DAT_00a71144 = 0;
  FUN_0093d24e(param_1 + 0xf);
  return;
}

