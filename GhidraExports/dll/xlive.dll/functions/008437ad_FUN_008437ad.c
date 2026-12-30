// FUN_008437ad at 008437ad

void FUN_008437ad(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = param_1 + 8;
    do {
      puVar1 = *(undefined4 **)(param_3 + 4);
      piVar2 = *(int **)(iVar3 + -4);
      *(undefined4 **)(iVar3 + -4) = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(iVar3);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(iVar3);
      }
      param_1 = param_1 + 0x28;
      iVar3 = iVar3 + 0x28;
    } while (param_1 != param_2);
  }
  return;
}

