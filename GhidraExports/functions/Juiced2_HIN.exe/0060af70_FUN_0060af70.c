// FUN_0060af70 at 0060af70

int * FUN_0060af70(int param_1,int *param_2,int *param_3)

{
  uint *lpAddend;
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  LONG LVar4;
  int *piVar5;
  int *piVar6;
  
  piVar2 = (int *)(*(int *)(param_1 + 4) + ((int)param_3 - (int)param_2 >> 3) * -8);
  for (piVar5 = param_2; piVar5 != param_3; piVar5 = piVar5 + 2) {
    *(int *)(*piVar5 + 0xc) = *(int *)(*piVar5 + 0xc) + -1;
    piVar6 = (int *)*piVar5;
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(*piVar6 + 4) + (int)piVar6);
      uVar3 = InterlockedDecrement(piVar6 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      *piVar5 = 0;
    }
  }
  piVar5 = param_2;
  if (param_3 != *(int **)(param_1 + 4)) {
    do {
      if (piVar5 != (int *)0x0) {
        FUN_00609cf0(param_3);
      }
      *(int *)(*param_3 + 0xc) = *(int *)(*param_3 + 0xc) + -1;
      piVar6 = (int *)*param_3;
      if (piVar6 != (int *)0x0) {
        piVar6 = (int *)(*(int *)(*piVar6 + 4) + (int)piVar6);
        lpAddend = (uint *)(piVar6 + 1);
        uVar3 = InterlockedDecrement((LONG *)lpAddend);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
          if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
            uVar3 = *lpAddend;
            pcVar1 = *(code **)(*piVar6 + 8);
            *lpAddend = 0xd0d0d0d0;
            (*pcVar1)(~(uVar3 >> 0x1f) & 1);
          }
        }
        *param_3 = 0;
      }
      param_3 = param_3 + 2;
      piVar5 = piVar5 + 2;
    } while (param_3 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar2;
  if (param_2 < piVar2) {
    piVar2 = param_2;
  }
  return piVar2;
}

