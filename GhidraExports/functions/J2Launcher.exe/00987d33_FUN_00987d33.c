// FUN_00987d33 at 00987d33

void FUN_00987d33(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  if (param_2 != param_3) {
    do {
      if (*param_2 == *param_4) break;
      param_2 = param_2 + 1;
    } while (param_2 != param_3);
  }
  *param_1 = param_2;
  return;
}

