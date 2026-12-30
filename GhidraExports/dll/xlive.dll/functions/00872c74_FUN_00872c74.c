// FUN_00872c74 at 00872c74

undefined4 FUN_00872c74(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  iVar2 = 4;
  bVar4 = true;
  piVar3 = &DAT_0043ddc0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *param_2 == *piVar3;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  } while (bVar4);
  if (bVar4) {
    if (param_3 != (int *)0x0) {
      *param_3 = param_1;
      (**(code **)(**(int **)(param_1 + 8) + 4))(*(int **)(param_1 + 8));
    }
    return 0;
  }
  uVar1 = FUN_00872766();
  return uVar1;
}

