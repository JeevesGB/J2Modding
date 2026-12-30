// FUN_0076cc14 at 0076cc14

undefined4 FUN_0076cc14(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = FUN_00763a2b(param_2);
  uVar1 = FUN_00763a35(param_1,uVar1);
  iVar2 = FUN_00763c23(uVar1);
  if (iVar2 == 0) {
    FUN_0076c756();
    FUN_0076c756();
    if (*(int **)(param_2 + 0x3c) != (int *)0x0) {
      iVar2 = **(int **)(param_2 + 0x3c);
      if (((iVar2 != 0) && (*(int *)(param_1 + 0x38) != 0)) &&
         (iVar2 = thunk_FUN_0076d12c(iVar2,*(int *)(param_1 + 0x38)), iVar2 != 0)) {
        return 0x1e;
      }
      iVar2 = *(int *)(*(int *)(param_2 + 0x3c) + 8);
      if (iVar2 != 0) {
        uVar1 = FUN_00763a3f(param_1,iVar2);
        iVar2 = FUN_0077051b(uVar1);
        if (iVar2 != 0) {
          return 0x1f;
        }
      }
      iVar2 = *(int *)(*(int *)(param_2 + 0x3c) + 4);
      if (iVar2 != 0) {
        iVar5 = 0;
        iVar3 = FUN_00765e7c(iVar2);
        if (0 < iVar3) {
          do {
            piVar4 = (int *)FUN_00765e8b(iVar2,iVar5);
            if (*piVar4 == 4) {
              iVar2 = piVar4[1];
              if (iVar2 != 0) {
                uVar1 = FUN_00763a2b(param_1);
                iVar2 = FUN_00763c23(iVar2,uVar1);
                if (iVar2 != 0) {
                  return 0x1f;
                }
              }
              break;
            }
            iVar5 = iVar5 + 1;
            iVar3 = FUN_00765e7c(iVar2);
          } while (iVar5 < iVar3);
        }
      }
    }
    if ((*(byte *)(param_2 + 0x29) & 4) == 0) {
      if (((*(byte *)(param_1 + 0x28) & 2) != 0) && ((*(byte *)(param_1 + 0x2c) & 4) == 0)) {
        return 0x20;
      }
    }
    else if (((*(byte *)(param_1 + 0x28) & 2) != 0) && ((*(byte *)(param_1 + 0x2c) & 0x80) == 0)) {
      return 0x27;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x1d;
  }
  return uVar1;
}

