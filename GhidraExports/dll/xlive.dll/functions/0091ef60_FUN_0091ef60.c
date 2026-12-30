// FUN_0091ef60 at 0091ef60

int __thiscall FUN_0091ef60(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    return 0;
  }
  if (param_2 == 1) {
    if (*(int *)(param_1 + 0x8c) == 1) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x150);
    uVar2 = *(undefined4 *)(param_1 + 0x154);
  }
  else {
    if (param_2 != 2) {
      return -0x7fff0001;
    }
    if (*(int *)(param_1 + 0x8c) == 2) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x158);
    uVar2 = *(undefined4 *)(param_1 + 0x15c);
  }
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x38))(*(int **)(param_1 + 0x14c),iVar1);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x3c))(*(int **)(param_1 + 0x14c),uVar2);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(int *)(param_1 + 0x8c) = param_2;
  }
  return 0;
}

