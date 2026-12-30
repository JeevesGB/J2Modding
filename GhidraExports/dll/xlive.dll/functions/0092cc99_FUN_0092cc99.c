// FUN_0092cc99 at 0092cc99

int __thiscall FUN_0092cc99(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != *(int **)(param_1 + 8)) {
    FUN_0092c433();
    (**(code **)(*param_2 + 4))(param_2);
    *(int **)(param_1 + 8) = param_2;
    iVar1 = FUN_0092cc60();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  puVar2 = (undefined4 *)(param_1 + 0xc);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  return 0;
}

