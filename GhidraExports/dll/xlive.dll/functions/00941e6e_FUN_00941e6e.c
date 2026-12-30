// FUN_00941e6e at 00941e6e

int __fastcall FUN_00941e6e(int param_1)

{
  FUN_0092bc39();
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (param_1 != -4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return param_1;
}

