// FUN_00836398 at 00836398

char __thiscall FUN_00836398(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = FUN_00765e7c(*(undefined4 *)(param_1 + 4));
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    puVar3 = (undefined4 *)FUN_00765e8b(*(undefined4 *)(param_1 + 4),iVar2);
    if ((*(byte *)*puVar3 & 3) != 0) {
      *(int *)(puVar3[1] + 8) = *(int *)(puVar3[1] + 8) + -1;
      FUN_0076374b(puVar3);
      FUN_00765dea(*(undefined4 *)(param_1 + 4),iVar2);
    }
  }
  do {
    iVar5 = param_1;
    iVar2 = FUN_00765e7c(*(undefined4 *)(iVar5 + -0xc));
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar4 = FUN_00765e8b(*(undefined4 *)(iVar5 + -0xc),iVar2);
      if (*(int *)(iVar4 + 8) == 0) {
        piVar1 = (int *)(*(int *)(iVar4 + 4) + 8);
        *piVar1 = *piVar1 + -1;
        FUN_0076374b(iVar4);
        FUN_00765dea(*(undefined4 *)(iVar5 + -0xc),iVar2);
      }
    }
    iVar2 = *(int *)(iVar5 + -8);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == 0)) {
      if (*(int *)(iVar2 + 4) != 0) {
        piVar1 = (int *)(*(int *)(iVar2 + 4) + 8);
        *piVar1 = *piVar1 + -1;
      }
      FUN_0076374b(*(undefined4 *)(iVar5 + -8));
      *(undefined4 *)(iVar5 + -8) = 0;
    }
    param_1 = iVar5 + -0x10;
  } while (iVar5 + -0x10 != *param_2);
  return (*(int *)(iVar5 + -8) == 0) + '\x01';
}

