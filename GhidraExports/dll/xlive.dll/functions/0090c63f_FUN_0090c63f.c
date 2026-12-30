// FUN_0090c63f at 0090c63f

int FUN_0090c63f(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_10;
  
  if (DAT_00ab5948 != (int *)0x0) {
    iVar3 = 0;
    if (0 < DAT_00ab5948[1]) {
      piVar2 = (int *)*DAT_00ab5948;
      do {
        iVar1 = *piVar2;
        if (((*(int *)(iVar1 + 0x10) == param_1) && (*(int *)(iVar1 + 0x18) == param_2)) &&
           (*(int *)(iVar1 + 0x1c) == param_3)) {
          return ((int *)*DAT_00ab5948)[iVar3];
        }
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar3 < DAT_00ab5948[1]);
    }
    if (DAT_00ab594c != 0) {
      iVar3 = FUN_0090c5bd(param_1,uStack_10,param_2,param_3);
      return iVar3;
    }
  }
  return 0;
}

