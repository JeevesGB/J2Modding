// FUN_006b3e07 at 006b3e07

int __cdecl FUN_006b3e07(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int *local_c;
  int *local_8;
  
  piVar1 = param_3;
  piVar4 = param_1;
  piVar6 = (int *)*param_2;
  local_8 = (int *)*param_1;
  if ((int)piVar6 < (int)local_8) {
    local_c = param_1;
    param_1 = local_8;
    local_8 = piVar6;
  }
  else {
    local_c = param_2;
    param_1 = piVar6;
  }
  iVar5 = (int)param_1 + 1;
  if ((iVar5 <= param_3[1]) || (iVar2 = FUN_006b3a07((int)param_3,iVar5), iVar2 == 0)) {
    iVar2 = *param_3;
    *param_3 = iVar5;
    piVar6 = (int *)piVar4[3];
    puVar7 = (uint *)param_3[3];
    piVar4 = (int *)param_2[3];
    uVar3 = 0;
    param_3 = (int *)0x0;
    if (0 < (int)local_8) {
      param_2 = local_8;
      param_3 = local_8;
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        uVar3 = iVar5 + *piVar6 + uVar3;
        *puVar7 = uVar3;
        *puVar7 = uVar3 & 0xfffffff;
        piVar6 = piVar6 + 1;
        uVar3 = uVar3 >> 0x1c;
        puVar7 = puVar7 + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (param_2 != (int *)0x0);
    }
    if (local_8 != param_1) {
      for (; (int)param_3 < (int)param_1; param_3 = (int *)((int)param_3 + 1)) {
        uVar3 = uVar3 + *(int *)(local_c[3] + (int)param_3 * 4);
        *puVar7 = uVar3;
        *(byte *)((int)puVar7 + 3) = *(byte *)((int)puVar7 + 3) & 0xf;
        uVar3 = uVar3 >> 0x1c;
        puVar7 = puVar7 + 1;
      }
    }
    *puVar7 = uVar3;
    iVar5 = *piVar1;
    if (iVar5 < iVar2) {
      for (iVar2 = iVar2 - iVar5; puVar7 = puVar7 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = 0;
      }
    }
    FUN_006b3894(piVar1);
    iVar2 = 0;
  }
  return iVar2;
}

