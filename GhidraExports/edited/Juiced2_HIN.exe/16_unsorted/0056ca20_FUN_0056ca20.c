// FUN_0056ca20 at 0056ca20

int * FUN_0056ca20(int param_1,int *param_2,int *param_3)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  LONG LVar6;
  int *piVar7;
  
  piVar4 = (int *)(*(int *)(param_1 + 4) + ((int)param_3 - (int)param_2 >> 2) * -4);
  for (piVar7 = param_2; piVar7 != param_3; piVar7 = piVar7 + 1) {
    iVar2 = *piVar7;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      *piVar7 = 0;
    }
  }
  piVar7 = param_2;
  if (param_3 != *(int **)(param_1 + 4)) {
    do {
      if (piVar7 == (int *)0x0) {
LAB_0056cad6:
        iVar2 = *param_3;
        if (iVar2 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
          lpAddend = (uint *)(piVar1 + 1);
          uVar5 = InterlockedDecrement((LONG *)lpAddend);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            LVar6 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
            if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
              uVar5 = *lpAddend;
              pcVar3 = *(code **)(*piVar1 + 8);
              *lpAddend = 0xd0d0d0d0;
              (*pcVar3)(~(uVar5 >> 0x1f) & 1);
            }
          }
          *param_3 = 0;
        }
      }
      else {
        iVar2 = *param_3;
        *piVar7 = iVar2;
        if (iVar2 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
          goto LAB_0056cad6;
        }
      }
      param_3 = param_3 + 1;
      piVar7 = piVar7 + 1;
    } while (param_3 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar4;
  if (param_2 < piVar4) {
    piVar4 = param_2;
  }
  return piVar4;
}

