// FUN_009b8b88 at 009b8b88

void __thiscall FUN_009b8b88(short *param_1,short param_2,int param_3,int param_4)

{
  byte bVar1;
  
  param_1[1] = param_2 + 1;
  param_2 = param_2 + (short)param_4 * 7;
  *(int *)(param_1 + 2) = param_3;
  *(undefined1 *)(param_1 + 4) = 0x40;
  *param_1 = param_2;
  bVar1 = *(byte *)(param_3 + -1 + param_4);
  if ((bVar1 & 1) == 0) {
    do {
      bVar1 = bVar1 >> 1;
      param_2 = param_2 + -1;
    } while ((bVar1 & 1) == 0);
    *param_1 = param_2;
  }
  return;
}

