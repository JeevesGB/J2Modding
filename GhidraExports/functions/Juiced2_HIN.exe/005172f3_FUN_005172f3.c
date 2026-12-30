// FUN_005172f3 at 005172f3

void FUN_005172f3(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  
  if (((*(int *)(param_1 + 0x10514) - *(int *)(param_1 + 0x10510) & 0xfffffffcU) != 0) &&
     (piVar4 = *(int **)(param_1 + 0x10510), piVar4 != *(int **)(param_1 + 0x10514))) {
    do {
      iVar1 = *piVar4;
      iVar3 = *(int *)(iVar1 + 0x38);
      puVar2 = (undefined4 *)FUN_005169e2();
      iVar3 = FUN_0045ec3d(extraout_ECX,puVar2,iVar3);
      if (iVar3 == -1) {
        FUN_0056e3b0(iVar1);
        piVar4 = (int *)FUN_004c09d0(param_1 + 0x10510);
      }
      else {
        piVar4 = piVar4 + 1;
      }
    } while (piVar4 != *(int **)(param_1 + 0x10514));
  }
  return;
}

