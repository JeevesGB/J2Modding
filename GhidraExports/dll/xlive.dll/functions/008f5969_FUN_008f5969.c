// FUN_008f5969 at 008f5969

undefined4 FUN_008f5969(int *param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return 1;
    }
    if (*param_1 != 0) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + -4;
  }
  return 0;
}

