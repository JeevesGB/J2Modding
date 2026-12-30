// FUN_006b402a at 006b402a

int __cdecl FUN_006b402a(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int *local_8;
  
  piVar3 = param_3;
  piVar6 = param_1;
  piVar1 = (int *)*param_2;
  iVar7 = *param_1;
  if ((iVar7 <= param_3[1]) || (iVar4 = FUN_006b3a07((int)param_3,iVar7), iVar4 == 0)) {
    iVar4 = *param_3;
    param_3 = (int *)0x0;
    param_1 = (int *)0x0;
    *piVar3 = iVar7;
    piVar6 = (int *)piVar6[3];
    param_2 = (int *)param_2[3];
    puVar8 = (uint *)piVar3[3];
    local_8 = piVar1;
    if (0 < (int)piVar1) {
      do {
        iVar2 = *param_2;
        param_2 = param_2 + 1;
        uVar5 = (*piVar6 - iVar2) - (int)param_1;
        piVar6 = piVar6 + 1;
        *puVar8 = uVar5;
        param_1 = (int *)(uVar5 >> 0x1f);
        *puVar8 = uVar5 & 0xfffffff;
        puVar8 = puVar8 + 1;
        local_8 = (int *)((int)local_8 + -1);
        param_3 = piVar1;
      } while (local_8 != (int *)0x0);
    }
    if ((int)param_3 < iVar7) {
      iVar7 = iVar7 - (int)param_3;
      do {
        uVar5 = *piVar6 - (int)param_1;
        piVar6 = piVar6 + 1;
        *puVar8 = uVar5;
        param_1 = (int *)(uVar5 >> 0x1f);
        *puVar8 = uVar5 & 0xfffffff;
        puVar8 = puVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    if (*piVar3 < iVar4) {
      for (iVar4 = iVar4 - *piVar3; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
    }
    FUN_006b3894(piVar3);
    iVar4 = 0;
  }
  return iVar4;
}

