// FUN_00996a80 at 00996a80

void __thiscall FUN_00996a80(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < *param_1) {
    iVar2 = param_1[1] + 1;
    param_1[1] = iVar2;
    puVar1 = (undefined4 *)(iVar2 * 10 + -10 + param_1[2]);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(param_2 + 2);
  }
  return;
}

