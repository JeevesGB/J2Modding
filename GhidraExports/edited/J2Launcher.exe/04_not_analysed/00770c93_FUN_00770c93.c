// FUN_00770c93 at 00770c93

undefined4 FUN_00770c93(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_2 + 0x58);
  if (piVar1 == (int *)0x0) {
    return 3;
  }
  if (piVar1[1] != 0) {
    iVar4 = 0;
    iVar2 = FUN_00765e7c(piVar1[1]);
    if (0 < iVar2) {
      do {
        uVar3 = FUN_00765e8b(piVar1[1],iVar4);
        iVar2 = FUN_0076c1d1(uVar3);
        if (iVar2 == param_1) {
          return 2;
        }
        iVar4 = iVar4 + 1;
        iVar2 = FUN_00765e7c(piVar1[1]);
      } while (iVar4 < iVar2);
    }
  }
  if (*piVar1 != 0) {
    iVar4 = 0;
    iVar2 = FUN_00765e7c(*piVar1);
    if (0 < iVar2) {
      do {
        uVar3 = FUN_00765e8b(*piVar1,iVar4);
        iVar2 = FUN_0076c1d1(uVar3);
        if (iVar2 == param_1) {
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar2 = FUN_00765e7c(*piVar1);
      } while (iVar4 < iVar2);
    }
  }
  return 3;
}

