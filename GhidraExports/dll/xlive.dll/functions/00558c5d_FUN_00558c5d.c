// FUN_00558c5d at 00558c5d

void FUN_00558c5d(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    do {
      iVar3 = param_1;
      param_1 = *(int *)(iVar3 + 0x4c);
    } while (*(int *)(iVar3 + 0x4c) != 0);
    do {
      if (*(int *)(iVar3 + 0x44) != 0) {
        FUN_009203df(*(int *)(iVar3 + 0x44));
        *(undefined4 *)(iVar3 + 0x44) = 0;
      }
      piVar1 = *(int **)(iVar3 + 0x40);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
        *(undefined4 *)(iVar3 + 0x40) = 0;
      }
      iVar2 = *(int *)(iVar3 + 0x48);
      FUN_005430c2(iVar3);
      iVar3 = iVar2;
    } while (iVar2 != 0);
  }
  return;
}

