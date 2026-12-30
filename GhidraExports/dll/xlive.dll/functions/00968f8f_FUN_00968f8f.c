// FUN_00968f8f at 00968f8f

void FUN_00968f8f(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    if (param_1[2] != 0) {
      FUN_0096e1c2(param_1[2],FUN_00968f8f);
    }
  }
  else {
    iVar3 = 0;
    while( true ) {
      piVar1 = (int *)param_1[2];
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      if (iVar4 <= iVar3) break;
      iVar4 = (int)piVar1 + piVar1[1] * iVar3 + 8;
      if ((*(byte *)(param_1 + 9) & 8) == 0) {
        FUN_00968f8f(iVar4);
      }
      else {
        FUN_00968f56(iVar4);
      }
      iVar3 = iVar3 + 1;
    }
  }
  iVar3 = 0;
  if (((param_1[9] & 2) == 0) || ((param_1[9] & 0x10) != 0)) {
    if (param_1[1] != 0) {
      FUN_0096e1c2(param_1[1],FUN_00969f35);
    }
  }
  else {
    piVar1 = (int *)param_1[1];
    if ((piVar1 != (int *)0x0) && (iVar4 = 0, 0 < *piVar1)) {
      do {
        FUN_00969f35((int)piVar1 + piVar1[1] * iVar4 + 8);
        piVar1 = (int *)param_1[1];
        iVar4 = iVar4 + 1;
      } while (iVar4 < *piVar1);
    }
  }
  if (param_1[5] != 0) {
    FUN_00939c59(3);
  }
  if (param_1[10] == 0) {
    FUN_00936e40(*param_1);
  }
  else {
    iVar4 = 0;
    if (0 < (int)param_1[4]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + param_1[3]) = 0;
        *(undefined4 *)(iVar2 + 0xc + param_1[3]) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x10;
      } while (iVar4 < (int)param_1[4]);
    }
    iVar4 = 0;
    if (0 < (int)param_1[7]) {
      iVar2 = 0;
      do {
        *(undefined4 *)(iVar2 + 4 + param_1[8]) = 0;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 0x20;
      } while (iVar4 < (int)param_1[7]);
    }
    piVar1 = (int *)(param_1[10] + 0x28);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00968e4a(1);
    }
  }
  if ((*(byte *)(param_1 + 9) & 2) == 0) {
    if (param_1[3] != 0) {
      FUN_00968ec0(3);
    }
    if (param_1[8] != 0) {
      FUN_00968f0b(3);
    }
  }
  else {
    iVar4 = 0;
    if (0 < (int)param_1[7]) {
      do {
        FUN_0096e10c(param_1[8] + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x20;
      } while (iVar4 < (int)param_1[7]);
    }
    iVar3 = 0;
    iVar4 = 0;
    if (0 < (int)param_1[4]) {
      do {
        FUN_0096e146(param_1[3] + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < (int)param_1[4]);
    }
  }
  return;
}

