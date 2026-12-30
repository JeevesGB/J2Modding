// FUN_004ddf9e at 004ddf9e

void FUN_004ddf9e(int param_1,uint param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  
  param_2 = param_2 >> 1;
  if (param_2 != 0) {
    param_1 = param_1 - (int)param_3;
    do {
      uVar1 = *(undefined2 *)(param_1 + (int)param_3);
      *param_3 = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
      param_3 = param_3 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

