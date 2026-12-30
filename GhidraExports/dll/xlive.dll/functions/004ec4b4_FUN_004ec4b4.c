// FUN_004ec4b4 at 004ec4b4

undefined4 FUN_004ec4b4(int param_1,undefined4 *param_2,int param_3)

{
  if (param_3 != 0) {
    param_1 = param_1 - (int)param_2;
    do {
      *param_2 = *(undefined4 *)(param_1 + (int)param_2);
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 0;
}

