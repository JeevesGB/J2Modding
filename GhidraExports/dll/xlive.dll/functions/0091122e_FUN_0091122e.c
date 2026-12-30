// FUN_0091122e at 0091122e

void __thiscall FUN_0091122e(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  *param_2 = iVar1;
  param_2[2] = *(int *)(param_1 + 0x38) + iVar1;
  iVar1 = *(int *)(param_1 + 0x34);
  param_2[1] = iVar1;
  param_2[3] = *(int *)(param_1 + 0x3c) + iVar1;
  if (*param_2 < *param_3) {
    *param_2 = *param_3;
  }
  if (param_3[2] < param_2[2]) {
    param_2[2] = param_3[2];
  }
  if (param_2[1] < param_3[1]) {
    param_2[1] = param_3[1];
  }
  if (param_3[3] < param_2[3]) {
    param_2[3] = param_3[3];
  }
  *param_2 = *param_2 - *(int *)(param_1 + 0x30);
  param_2[2] = param_2[2] - *(int *)(param_1 + 0x30);
  param_2[1] = param_2[1] - *(int *)(param_1 + 0x34);
  param_2[3] = param_2[3] - *(int *)(param_1 + 0x34);
  param_2[1] = param_2[1] + *(int *)(param_1 + 0x58);
  param_2[3] = param_2[3] + *(int *)(param_1 + 0x58);
  if (param_2[2] < *param_2) {
    param_2[2] = *param_2;
  }
  if (param_2[3] < param_2[1]) {
    param_2[3] = param_2[1];
  }
  return;
}

