// FUN_00941a52 at 00941a52

int __fastcall FUN_00941a52(int param_1)

{
  FUN_0092bb68();
  *(undefined4 *)(param_1 + 0xac) = 0;
  if (param_1 != -4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return param_1;
}

