// FUN_006b3bdc at 006b3bdc

int __cdecl FUN_006b3bdc(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  
  piVar3 = param_2;
  piVar2 = param_1;
  if ((param_2[1] < *param_1 + 1) && (iVar4 = FUN_006b3a07((int)param_2,*param_1 + 1), iVar4 != 0))
  {
    return iVar4;
  }
  iVar4 = *param_2;
  puVar7 = (uint *)param_2[3];
  *param_2 = *param_1;
  iVar1 = *param_1;
  puVar6 = (uint *)param_1[3];
  param_2 = (int *)0x0;
  param_1 = (int *)0x0;
  if (0 < iVar1) {
    do {
      piVar5 = (int *)(*puVar6 >> 0x1b);
      *puVar7 = *puVar6 * 2 & 0xfffffff | (uint)param_2;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
      param_1 = (int *)((int)param_1 + 1);
      param_2 = piVar5;
    } while ((int)param_1 < *piVar2);
    if (piVar5 != (int *)0x0) {
      *puVar7 = 1;
      *piVar3 = *piVar3 + 1;
    }
  }
  iVar1 = *piVar3;
  if (iVar1 < iVar4) {
    puVar8 = (undefined4 *)(piVar3[3] + iVar1 * 4);
    for (iVar4 = iVar4 - iVar1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
  }
  piVar3[2] = piVar2[2];
  return 0;
}

