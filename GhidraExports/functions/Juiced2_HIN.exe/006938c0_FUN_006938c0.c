// FUN_006938c0 at 006938c0

int * FUN_006938c0(int param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  LONG LVar6;
  int *piVar7;
  int *piVar8;
  
  piVar8 = (int *)(*(int *)(param_1 + 4) + ((int)param_3 - (int)param_2 >> 2) * -4);
  for (piVar7 = param_2; piVar7 != param_3; piVar7 = piVar7 + 1) {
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
  }
  piVar7 = param_2;
  if (param_3 != *(int **)(param_1 + 4)) {
    do {
      if (piVar7 == (int *)0x0) {
LAB_00693987:
        iVar3 = *param_3;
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
          *param_3 = 0;
        }
      }
      else {
        iVar3 = *param_3;
        *piVar7 = iVar3;
        if (iVar3 != 0) {
          InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3),0x4000);
          goto LAB_00693987;
        }
      }
      param_3 = param_3 + 1;
      piVar7 = piVar7 + 1;
    } while (param_3 != *(int **)(param_1 + 4));
  }
  *(int **)(param_1 + 4) = piVar8;
  if (piVar8 <= param_2) {
    param_2 = piVar8;
  }
  return param_2;
}

