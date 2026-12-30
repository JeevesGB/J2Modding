// FUN_004e7a4c at 004e7a4c

void FUN_004e7a4c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_2 = 1;
  param_2[1] = *param_1;
  param_2[2] = param_1[1];
  puVar2 = param_1 + 2;
  puVar3 = param_2 + 3;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

