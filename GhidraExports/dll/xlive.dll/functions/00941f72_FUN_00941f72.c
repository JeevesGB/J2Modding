// FUN_00941f72 at 00941f72

int __fastcall FUN_00941f72(int param_1)

{
  FUN_0092bc5b();
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (param_1 != -4) {
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
  }
  return param_1;
}

