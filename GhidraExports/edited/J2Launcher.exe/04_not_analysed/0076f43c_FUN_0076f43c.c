// FUN_0076f43c at 0076f43c

void FUN_0076f43c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = FUN_0098a588(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    param_4 = param_4 * 4;
    piVar4 = (int *)(param_1 + param_4);
    piVar5 = (int *)(param_2 + param_4);
    piVar3 = (int *)(param_3 + param_4);
    if (param_5 < 0) {
      while( true ) {
        iVar1 = *piVar3;
        *piVar4 = -(iVar1 + iVar2);
        if (iVar1 != 0) {
          iVar2 = 1;
        }
        if (-1 < param_5 + 1) break;
        iVar1 = piVar3[1];
        piVar4[1] = -(iVar1 + iVar2);
        if (iVar1 != 0) {
          iVar2 = 1;
        }
        if (-1 < param_5 + 2) {
          return;
        }
        iVar1 = piVar3[2];
        piVar4[2] = -(iVar1 + iVar2);
        if (iVar1 != 0) {
          iVar2 = 1;
        }
        if (-1 < param_5 + 3) {
          return;
        }
        iVar1 = piVar3[3];
        piVar4[3] = -(iVar1 + iVar2);
        if (iVar1 != 0) {
          iVar2 = 1;
        }
        param_5 = param_5 + 4;
        if (-1 < param_5) {
          return;
        }
        piVar3 = piVar3 + 4;
        piVar4 = piVar4 + 4;
      }
    }
    else {
      while (iVar2 != 0) {
        iVar1 = *piVar5;
        *piVar4 = iVar1 - iVar2;
        if (iVar1 != 0) {
          iVar2 = 0;
        }
        if (param_5 + -1 < 1) {
          return;
        }
        iVar1 = piVar5[1];
        piVar4[1] = iVar1 - iVar2;
        if (iVar1 != 0) {
          iVar2 = 0;
        }
        if (param_5 + -2 < 1) {
          return;
        }
        iVar1 = piVar5[2];
        piVar4[2] = iVar1 - iVar2;
        if (iVar1 != 0) {
          iVar2 = 0;
        }
        if (param_5 + -3 < 1) {
          return;
        }
        iVar1 = piVar5[3];
        piVar4[3] = iVar1 - iVar2;
        if (iVar1 != 0) {
          iVar2 = 0;
        }
        param_5 = param_5 + -4;
        if (param_5 < 1) {
          return;
        }
        piVar5 = piVar5 + 4;
        piVar4 = piVar4 + 4;
      }
      if (0 < param_5) {
        while (((*piVar4 = *piVar5, 0 < param_5 + -1 && (piVar4[1] = piVar5[1], 0 < param_5 + -2))
               && (piVar4[2] = piVar5[2], 0 < param_5 + -3))) {
          param_5 = param_5 + -4;
          piVar4[3] = piVar5[3];
          if (param_5 < 1) {
            return;
          }
          piVar5 = piVar5 + 4;
          piVar4 = piVar4 + 4;
        }
      }
    }
  }
  return;
}

