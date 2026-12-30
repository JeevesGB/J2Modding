// FUN_006af73e at 006af73e

void __fastcall FUN_006af73e(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006e0d5c;
  if (param_1[5] != 0xffffffff) {
    closesocket(param_1[5]);
  }
  FUN_006a9ed3(param_1);
  return;
}

