// FUN_00910ba2 at 00910ba2

void __fastcall FUN_00910ba2(uint *param_1)

{
  if (param_1[1] != 0) {
    FUN_0091ba4a(param_1[1]);
    param_1[1] = 0;
    *param_1 = *param_1 & 0xfffffffe;
  }
  return;
}

