// FUN_008f5316 at 008f5316

int * __thiscall FUN_008f5316(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = param_2 * 0x40 + 0x9e8 + param_1;
  if (param_3 == 0) {
    uVar3 = *(int *)(iVar2 + 0x10) + 1;
    if (*(uint *)(iVar2 + 0x14) < uVar3) {
      FUN_008f3922(param_2,1,uVar3 - *(uint *)(iVar2 + 0x14));
    }
  }
  piVar1 = (int *)(iVar2 + 0x20);
  piVar5 = (int *)*piVar1;
  if (piVar5 == piVar1) {
    iVar6 = 0;
    iVar4 = FUN_008f1d72(0);
    if (iVar4 != 0) {
      do {
        if ((((*(int *)(iVar4 + 8) == param_2) && ((*(uint *)(iVar4 + 0x28) & 0x800) != 0)) &&
            ((*(uint *)(iVar4 + 0x28) & 0x10000000) != 0)) &&
           ((iVar6 == 0 || (*(uint *)(iVar4 + 0xb8) < *(uint *)(iVar6 + 0xb8))))) {
          iVar6 = iVar4;
        }
        iVar4 = FUN_008f1d72(iVar4);
      } while (iVar4 != 0);
      if (iVar6 != 0) {
        FUN_008f506c(iVar6,1,0);
        piVar5 = (int *)*piVar1;
        goto LAB_008f53bc;
      }
    }
    piVar5 = (int *)0x0;
  }
  else {
LAB_008f53bc:
    piVar1 = (int *)piVar5[1];
    iVar6 = *piVar5;
    *piVar1 = iVar6;
    *(int **)(iVar6 + 4) = piVar1;
    FUN_008f306c(param_1,0x800);
    FUN_0090679c(param_1);
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
  }
  return piVar5;
}

