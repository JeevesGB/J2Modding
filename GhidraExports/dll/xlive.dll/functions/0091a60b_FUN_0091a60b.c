// FUN_0091a60b at 0091a60b

void FUN_0091a60b(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (*(int **)(iVar1 + 4) == param_1) {
      *(int *)(iVar1 + 4) = param_1[5];
    }
    if (param_1[5] != 0) {
      *(int *)(param_1[5] + 0x10) = param_1[4];
    }
    if (param_1[4] != 0) {
      *(int *)(param_1[4] + 0x14) = param_1[5];
    }
  }
  return;
}

