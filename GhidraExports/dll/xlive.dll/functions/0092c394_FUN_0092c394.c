// FUN_0092c394 at 0092c394

int __thiscall FUN_0092c394(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_0092c35b();
  if (-1 < iVar2) {
    if (param_2 != *(int **)(param_1 + 0xc)) {
      (**(code **)(*param_2 + 4))(param_2);
      FUN_0092bdb4();
      *(int **)(param_1 + 0xc) = param_2;
    }
    piVar1 = *(int **)(param_1 + 0xc);
    puVar3 = (undefined4 *)(param_1 + 0x10);
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(*piVar1 + 0x1c))(piVar1,param_1 + 0x50);
    iVar2 = 0;
  }
  return iVar2;
}

