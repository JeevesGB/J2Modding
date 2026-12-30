// FUN_0054ce44 at 0054ce44

void FUN_0054ce44(undefined **param_1,int param_2)

{
  undefined **ppuVar1;
  int *piVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fca4);
  ppuVar4 = (undefined **)PTR_LOOP_00a62b20;
  if (param_2 == 0) {
    for (; ppuVar4 != &PTR_LOOP_00a62b20; ppuVar4 = (undefined **)*ppuVar4) {
      if (param_1 == ppuVar4 + -2) {
        puVar3 = param_1[2];
        piVar2 = (int *)param_1[3];
        *piVar2 = (int)puVar3;
        *(int **)(puVar3 + 4) = piVar2;
        break;
      }
    }
    if ((undefined **)PTR_LOOP_00a62b28 == param_1 + 2) {
      PTR_LOOP_00a62b28 = param_1[2];
    }
  }
  else {
    if ((undefined **)PTR_LOOP_00a62b20 != &PTR_LOOP_00a62b20) {
      do {
        if ((int)ppuVar4[-1] < (int)param_1[1]) {
          piVar2 = (int *)ppuVar4[1];
          ppuVar1 = param_1 + 2;
          *ppuVar1 = (undefined *)ppuVar4;
          param_1[3] = (undefined *)piVar2;
          *piVar2 = (int)ppuVar1;
          ppuVar4[1] = (undefined *)ppuVar1;
          break;
        }
        ppuVar4 = (undefined **)*ppuVar4;
      } while (ppuVar4 != &PTR_LOOP_00a62b20);
      if (ppuVar4 != &PTR_LOOP_00a62b20) goto LAB_0054ced6;
    }
    piVar2 = (int *)ppuVar4[1];
    ppuVar1 = param_1 + 2;
    *ppuVar1 = (undefined *)ppuVar4;
    param_1[3] = (undefined *)piVar2;
    *piVar2 = (int)ppuVar1;
    ppuVar4[1] = (undefined *)ppuVar1;
  }
LAB_0054ced6:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fca4);
  return;
}

