// FUN_006b3c6e at 006b3c6e

int __cdecl FUN_006b3c6e(int *param_1,uint param_2,uint *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  longlong lVar9;
  uint local_8;
  
  puVar4 = param_3;
  piVar3 = param_1;
  if (((int)param_3[1] < *param_1 + 1) &&
     (iVar5 = FUN_006b3a07((int)param_3,*param_1 + 1), iVar5 != 0)) {
    return iVar5;
  }
  uVar2 = *param_3;
  param_3[2] = param_1[2];
  piVar1 = param_1 + 3;
  uVar6 = 0;
  iVar5 = *param_1;
  puVar8 = (uint *)param_3[3];
  local_8 = 0;
  param_1 = (int *)0x0;
  param_3 = (uint *)*piVar1;
  if (0 < iVar5) {
    do {
      lVar9 = __allmul(*param_3,0,param_2,0);
      uVar7 = (uint)(lVar9 + (ulonglong)local_8);
      param_3 = param_3 + 1;
      uVar6 = uVar7 >> 0x1c | (int)(lVar9 + (ulonglong)local_8 >> 0x20) * 0x10;
      *puVar8 = uVar7 & 0xfffffff;
      puVar8 = puVar8 + 1;
      param_1 = (int *)((int)param_1 + 1);
      local_8 = uVar6;
    } while ((int)param_1 < *piVar3);
  }
  *puVar8 = uVar6;
  if ((int)param_1 < (int)uVar2) {
    for (iVar5 = uVar2 - (int)param_1; puVar8 = puVar8 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = 0;
    }
  }
  *puVar4 = *piVar3 + 1;
  FUN_006b3894((int *)puVar4);
  return 0;
}

