// FUN_009190dc at 009190dc

int __thiscall FUN_009190dc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    iVar1 = FUN_00918ec3();
    return iVar1;
  }
  if (*(int *)(param_1 + 0x40) < 0) {
    iVar2 = FUN_00918bbe(iVar1);
    if (iVar2 != 0) {
      iVar1 = FUN_00918abf(param_2);
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar2 + 4);
      }
      uVar3 = 0;
LAB_0091915f:
      iVar1 = FUN_00919059(iVar2,uVar3);
      return iVar1;
    }
  }
  else {
    iVar2 = FUN_00916266(*(int *)(param_1 + 0x40));
    if (iVar2 < 0) {
      return iVar2;
    }
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
    if (*(int **)(iVar1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 100) + 0x34))(*(undefined4 *)(iVar1 + 0x68));
    }
    iVar2 = FUN_00918bbe(iVar1);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 4);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(iVar1 + 100);
      }
      goto LAB_0091915f;
    }
  }
  return -0x7fff0001;
}

