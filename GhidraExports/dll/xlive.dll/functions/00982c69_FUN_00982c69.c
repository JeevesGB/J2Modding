// FUN_00982c69 at 00982c69

void __fastcall FUN_00982c69(int *param_1)

{
  if (param_1[1] != 0) {
    FUN_0090b5b0(param_1[1]);
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    FUN_0090b5b0(*param_1);
    *param_1 = 0;
    FUN_0090b589();
    return;
  }
  return;
}

