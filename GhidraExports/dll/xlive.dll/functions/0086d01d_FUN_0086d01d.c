// FUN_0086d01d at 0086d01d

void FUN_0086d01d(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  param_2 = param_2 >> 3;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 8);
    do {
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      param_2 = param_2 - 1;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1 = puVar1 + 8;
    } while (0 < (int)param_2);
  }
  return;
}

