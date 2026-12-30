// FUN_00941af7 at 00941af7

int __fastcall FUN_00941af7(int param_1)

{
  FUN_0092bb8b();
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (param_1 != -4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return param_1;
}

