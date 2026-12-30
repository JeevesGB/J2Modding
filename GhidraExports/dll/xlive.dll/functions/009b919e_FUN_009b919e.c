// FUN_009b919e at 009b919e

void __thiscall FUN_009b919e(int *param_1,short param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  
  *param_1 = param_3;
  pbVar1 = (byte *)(param_3 + -1 + param_4);
  *(short *)((int)param_1 + 10) = param_2 + (short)param_4 * -7;
  param_1[1] = (int)pbVar1;
  *(undefined1 *)(param_1 + 2) = 1;
  bVar2 = *pbVar1 & 1;
  while (bVar2 == 0) {
    *(char *)(param_1 + 2) = (char)param_1[2] << 1;
    *(short *)((int)param_1 + 10) = *(short *)((int)param_1 + 10) + 1;
    bVar2 = *(byte *)(param_1 + 2) & *pbVar1;
  }
  return;
}

