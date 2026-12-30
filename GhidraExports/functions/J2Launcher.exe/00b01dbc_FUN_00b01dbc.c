// FUN_00b01dbc at 00b01dbc

void FUN_00b01dbc(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  }
  return;
}

