// FUN_005f2b80 at 005f2b80

int * FUN_005f2b80(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  LONG LVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar9 = (int *)(*(int *)(param_1 + 4) + ((int)param_3 - (int)param_2 >> 3) * -8);
  if (param_2 != param_3) {
    piVar7 = param_2 + 1;
    do {
      iVar3 = *piVar7;
      if (iVar3 != 0) {
        piVar8 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
        puVar1 = (uint *)(piVar8 + 1);
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar1;
          pcVar5 = *(code **)(*piVar8 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar5)(~(uVar4 >> 0x1f) & 1);
        }
        *piVar7 = 0;
      }
      piVar8 = piVar7 + 1;
      piVar7 = piVar7 + 2;
    } while (piVar8 != param_3);
  }
  if (param_3 != *(int **)(param_1 + 4)) {
    piVar7 = param_3 + 1;
    piVar8 = param_2;
    do {
      if (piVar8 != (int *)0x0) {
        iVar3 = *piVar7;
        piVar8[1] = iVar3;
        if (iVar3 != 0) {
          InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3),0x4000);
        }
      }
      iVar3 = *piVar7;
      if (iVar3 != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
        puVar1 = (uint *)(piVar2 + 1);
        LVar6 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *puVar1;
          pcVar5 = *(code **)(*piVar2 + 8);
          *puVar1 = 0xd0d0d0d0;
          (*pcVar5)(~(uVar4 >> 0x1f) & 1);
        }
        *piVar7 = 0;
      }
      piVar2 = piVar7 + 1;
      piVar7 = piVar7 + 2;
      piVar8 = piVar8 + 2;
    } while (piVar2 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar9;
  if (piVar9 <= param_2) {
    param_2 = piVar9;
  }
  return param_2;
}

