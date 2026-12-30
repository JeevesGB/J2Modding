// FUN_00478c97 at 00478c97

void FUN_00478c97(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_c [8];
  
  if ((*(int *)(param_1 + 0x910) != 0) && (*(int **)(param_1 + 0xafc) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0xafc) + 0x18))();
    FUN_0042a213();
  }
  if (*(int *)(param_1 + 0x974) != 0) {
    iVar1 = FUN_0042b278(local_c);
    FUN_0041c500(iVar1);
    FUN_0042a282((int)local_c);
    piVar2 = (int *)(param_1 + 0x1a8);
    iVar1 = 4;
    do {
      FUN_0041c500(*piVar2);
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = param_1 + 0x20;
    iVar3 = 0x2f;
    do {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_0041c500(iVar1);
      }
      iVar1 = iVar1 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar1 = 4;
  piVar2 = (int *)(param_1 + 0x1a8);
  do {
    iVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
    *(undefined4 *)(iVar3 + 0x138) = 0;
  } while (iVar1 != 0);
  return;
}

