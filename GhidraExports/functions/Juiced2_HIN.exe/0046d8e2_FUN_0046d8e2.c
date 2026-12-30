// FUN_0046d8e2 at 0046d8e2

void FUN_0046d8e2(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1;
  FUN_0063fb10();
  FUN_0063f740();
  FUN_0063f740();
  FUN_0063f740();
  FUN_0063f710(param_1 + 0xc);
  FUN_0063f710(param_1 + 0x10);
  param_1 = 0x32;
  do {
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 != 0) {
      FUN_0056f0c0();
    }
    FUN_004580b7();
    if (iVar3 != 0) {
      FUN_0056f0d0();
    }
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  iVar3 = 0;
  do {
    piVar1 = *(int **)(param_2 + 4);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar1 + 0x14))(iVar2 + 0x38 + iVar3,1);
    FUN_0056f0d0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  iVar3 = 0;
  do {
    piVar1 = *(int **)(param_2 + 4);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar1 + 0x14))(iVar2 + 0x24 + iVar3,1);
    FUN_0056f0d0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  iVar3 = 0;
  do {
    piVar1 = *(int **)(param_2 + 4);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    (**(code **)(*piVar1 + 0x14))(iVar2 + 0x2e + iVar3,1);
    FUN_0056f0d0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < 10);
  FUN_0063f740();
  return;
}

