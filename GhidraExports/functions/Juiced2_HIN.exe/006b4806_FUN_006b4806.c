// FUN_006b4806 at 006b4806

int __cdecl FUN_006b4806(uint *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  
  piVar5 = param_2;
  puVar4 = param_1;
  if (((int)*param_1 <= param_2[1]) || (iVar6 = FUN_006b3a07((int)param_2,*param_1), iVar6 == 0)) {
    iVar6 = *param_2;
    piVar1 = (int *)*param_1;
    *param_2 = (int)piVar1;
    param_1 = (uint *)((param_1[3] - 4) + (int)piVar1 * 4);
    puVar9 = (uint *)(param_2[3] + -4 + (int)piVar1 * 4);
    uVar7 = 0;
    param_2 = piVar1;
    if (-1 < (int)((int)piVar1 - 1U)) {
      do {
        uVar2 = *param_1;
        param_1 = param_1 + -1;
        uVar8 = uVar7 << 0x1b;
        uVar7 = uVar2 & 1;
        *puVar9 = uVar2 >> 1 | uVar8;
        puVar9 = puVar9 + -1;
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
    iVar3 = *piVar5;
    if (iVar3 < iVar6) {
      puVar10 = (undefined4 *)(piVar5[3] + iVar3 * 4);
      for (iVar6 = iVar6 - iVar3; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
    piVar5[2] = puVar4[2];
    FUN_006b3894(piVar5);
    iVar6 = 0;
  }
  return iVar6;
}

