// FUN_00693140 at 00693140

int * FUN_00693140(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  LONG LVar7;
  int *piVar8;
  
  piVar6 = (int *)(*(int *)(param_1 + 4) + ((int)param_3 - (int)param_2 >> 2) * -4);
  for (piVar8 = param_2; piVar8 != param_3; piVar8 = piVar8 + 1) {
    piVar2 = (int *)*piVar8;
    if (piVar2 != (int *)0x0) {
      puVar1 = (uint *)(piVar2 + 1);
      LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
      if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
        uVar3 = *puVar1;
        pcVar4 = *(code **)(*piVar2 + 8);
        *puVar1 = 0xd0d0d0d0;
        (*pcVar4)(~(uVar3 >> 0x1f) & 1);
      }
      *piVar8 = 0;
    }
  }
  piVar8 = param_2;
  if (param_3 != *(int **)(param_1 + 4)) {
    do {
      if (piVar8 == (int *)0x0) {
LAB_006931f0:
        piVar2 = (int *)*param_3;
        if (piVar2 != (int *)0x0) {
          puVar1 = (uint *)(piVar2 + 1);
          LVar7 = InterlockedExchangeAdd((LONG *)puVar1,-0x4000);
          if ((LVar7 - 0x4000U & 0x7ffffff) == 0) {
            uVar3 = *puVar1;
            pcVar4 = *(code **)(*piVar2 + 8);
            *puVar1 = 0xd0d0d0d0;
            (*pcVar4)(~(uVar3 >> 0x1f) & 1);
          }
          *param_3 = 0;
        }
      }
      else {
        iVar5 = *param_3;
        *piVar8 = iVar5;
        if (iVar5 != 0) {
          InterlockedExchangeAdd((LONG *)(iVar5 + 4),0x4000);
          goto LAB_006931f0;
        }
      }
      param_3 = param_3 + 1;
      piVar8 = piVar8 + 1;
    } while (param_3 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar6;
  if (param_2 < piVar6) {
    piVar6 = param_2;
  }
  return piVar6;
}

