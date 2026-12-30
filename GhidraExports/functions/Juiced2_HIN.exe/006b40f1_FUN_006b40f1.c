// FUN_006b40f1 at 006b40f1

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __cdecl FUN_006b40f1(uint *param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  longlong lVar8;
  uint local_1018 [1024];
  uint local_18;
  uint local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  puVar1 = param_1;
  local_8 = 0x6b40fe;
  local_18 = *param_1;
  if ((*param_2 + 1 <= (int)param_1[1]) ||
     (iVar2 = FUN_006b3a07((int)param_1,*param_2 + 1), iVar2 == 0)) {
    local_8 = 0;
    puVar3 = (uint *)param_1[3];
    puVar6 = local_1018;
    if (0 < (int)*param_1) {
      local_8 = *param_1;
      uVar4 = local_8;
      do {
        uVar5 = *puVar3;
        puVar6[1] = 0;
        *puVar6 = uVar5;
        puVar6 = puVar6 + 2;
        puVar3 = puVar3 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    uVar4 = *param_2;
    if ((int)local_8 < (int)(0x1ff - uVar4)) {
      iVar2 = (0x1ff - uVar4) - local_8;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar3 = puVar6 + 2;
      for (uVar5 = iVar2 * 8 - 5U >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar3 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    uVar5 = 0;
    if (0 < (int)uVar4) {
      local_14 = uVar4;
      puVar6 = local_1018;
      local_8 = uVar4;
      do {
        uVar4 = *puVar6;
        local_c = (uint *)param_2[3];
        local_10 = *param_2;
        puVar3 = puVar6;
        do {
          lVar8 = __allmul(*local_c,0,uVar4 * param_3 & 0xfffffff,0);
          uVar5 = *puVar3;
          *puVar3 = *puVar3 + (uint)lVar8;
          puVar3[1] = puVar3[1] + (int)((ulonglong)lVar8 >> 0x20) + (uint)CARRY4(uVar5,(uint)lVar8);
          local_c = local_c + 1;
          puVar3 = puVar3 + 2;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        uVar5 = *puVar6 >> 0x1c | puVar6[1] << 4;
        puVar3 = puVar6 + 2;
        uVar4 = *puVar3;
        *puVar3 = *puVar3 + uVar5;
        puVar6[3] = puVar6[3] + (puVar6[1] >> 0x1c) + (uint)CARRY4(uVar4,uVar5);
        local_14 = local_14 - 1;
        uVar5 = local_8;
        puVar6 = puVar3;
      } while (local_14 != 0);
    }
    puVar6 = local_1018 + uVar5 * 2;
    iVar2 = uVar5 + 1;
    puVar3 = local_1018 + iVar2 * 2;
    param_1 = (uint *)param_1[3];
    for (; iVar2 <= *param_2 * 2 + 1; iVar2 = iVar2 + 1) {
      *param_1 = *puVar6 & 0xfffffff;
      uVar5 = puVar6[1];
      uVar7 = *puVar6 >> 0x1c | uVar5 << 4;
      uVar4 = *puVar3;
      *puVar3 = *puVar3 + uVar7;
      puVar3[1] = puVar3[1] + (uVar5 >> 0x1c) + (uint)CARRY4(uVar4,uVar7);
      puVar6 = puVar6 + 2;
      puVar3 = puVar3 + 2;
      param_1 = param_1 + 1;
    }
    if (*param_2 + 1 < (int)local_18) {
      for (iVar2 = local_18 - (*param_2 + 1); iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = 0;
        param_1 = param_1 + 1;
      }
    }
    *puVar1 = *param_2 + 1;
    FUN_006b3894((int *)puVar1);
    iVar2 = FUN_006b3930((int *)puVar1,param_2);
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006b402a((int *)puVar1,param_2,(int *)puVar1);
    }
  }
  return iVar2;
}

