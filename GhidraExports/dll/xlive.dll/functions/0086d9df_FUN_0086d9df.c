// FUN_0086d9df at 0086d9df

void FUN_0086d9df(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8,int *param_9,int param_10)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int local_8;
  
  piVar3 = param_9;
  iVar8 = 0;
  iVar4 = (param_2 >> 1) + -1;
  *param_8 = 0;
  if (0 < iVar4) {
    do {
      piVar7 = (int *)(param_6 + *(int *)(param_7 + *param_8 * 4) * 4);
      *piVar7 = *piVar7 + 1;
      *param_8 = *param_8 + 1;
    } while (*param_8 < iVar4);
  }
  local_8 = 0;
  if (0 < param_1) {
    param_9 = (int *)param_10;
    piVar7 = piVar3;
    do {
      puVar6 = (undefined4 *)((param_5 - (int)piVar3) + (int)piVar7);
      uVar1 = *(uint *)((int)puVar6 + (param_6 - param_5));
      if (uVar1 < 7) {
        iVar4 = FUN_0086d831(uVar1,*puVar6,param_4 + DAT_00abec80 * local_8 * 4,param_9);
        *piVar7 = iVar4;
      }
      else {
        *piVar7 = 0;
      }
      iVar8 = iVar8 + *piVar7;
      param_9 = (int *)((int)param_9 + 0x10);
      local_8 = local_8 + 1;
      piVar7 = piVar7 + 1;
    } while (local_8 < param_1);
  }
  iVar4 = iVar8 - param_3;
  if (iVar8 < param_3) {
    do {
      if (*param_8 < 1) break;
      iVar4 = *param_8 + -1;
      *param_8 = iVar4;
      iVar4 = *(int *)(param_7 + iVar4 * 4);
      piVar7 = (int *)(param_6 + iVar4 * 4);
      *piVar7 = *piVar7 + -1;
      if (*piVar7 < 0) {
        *(undefined4 *)(param_6 + iVar4 * 4) = 0;
      }
      uVar1 = *(uint *)(param_6 + iVar4 * 4);
      iVar2 = piVar3[iVar4];
      if (uVar1 < 7) {
        iVar5 = FUN_0086d831(uVar1,*(undefined4 *)(param_5 + iVar4 * 4),
                             param_4 + DAT_00abec80 * iVar4 * 4,iVar4 * 0x10 + param_10);
        piVar3[iVar4] = iVar5;
      }
      else {
        piVar3[iVar4] = 0;
      }
      iVar8 = (iVar8 - iVar2) + piVar3[iVar4];
    } while (iVar8 < param_3);
    iVar4 = iVar8 - param_3;
  }
  if (iVar8 != param_3 && SBORROW4(iVar8,param_3) == iVar4 < 0) {
    do {
      if (param_2 <= *param_8 + 1) {
        return;
      }
      iVar4 = *(int *)(param_7 + *param_8 * 4);
      piVar7 = (int *)(param_6 + iVar4 * 4);
      *piVar7 = *piVar7 + 1;
      uVar1 = *(uint *)(param_6 + iVar4 * 4);
      iVar2 = piVar3[iVar4];
      if (uVar1 < 7) {
        iVar5 = FUN_0086d831(uVar1,*(undefined4 *)(param_5 + iVar4 * 4),
                             param_4 + DAT_00abec80 * iVar4 * 4,iVar4 * 0x10 + param_10);
        piVar3[iVar4] = iVar5;
      }
      else {
        piVar3[iVar4] = 0;
      }
      iVar8 = (iVar8 - iVar2) + piVar3[iVar4];
      *param_8 = *param_8 + 1;
    } while (param_3 < iVar8);
  }
  return;
}

