// FUN_006b43b0 at 006b43b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __cdecl FUN_006b43b0(int *param_1,int *param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  longlong lVar10;
  uint auStack_101c [1024];
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar4 = param_3;
  iVar6 = *param_1 + 1 + *param_2;
  local_8 = iVar6;
  if ((iVar6 <= param_3[1]) || (iVar5 = FUN_006b3a07((int)param_3,iVar6), iVar5 == 0)) {
    local_c = *param_1;
    local_18 = *param_2;
    _memset(auStack_101c + param_4 * 2,0,((local_18 - param_4) + local_c) * 8 + 8);
    param_3 = (int *)0x0;
    iVar5 = param_4;
    if (0 < local_c) {
      do {
        local_1c = *(uint *)(param_1[3] + (int)param_3 * 4);
        puVar9 = (uint *)(param_2[3] + iVar5 * 4);
        puVar7 = auStack_101c + param_4 * 2;
        local_10 = iVar5;
        if (iVar5 < 0) {
          iVar6 = FUN_006bdfab(iVar5);
          puVar9 = puVar9 + iVar6;
          puVar7 = puVar7 + iVar6 * 2;
          iVar5 = 0;
        }
        if (iVar5 < local_18) {
          local_14 = local_18 - iVar5;
          do {
            lVar10 = __allmul(*puVar9,0,local_1c,0);
            uVar1 = *puVar7;
            *puVar7 = *puVar7 + (uint)lVar10;
            puVar7[1] = puVar7[1] + (int)((ulonglong)lVar10 >> 0x20) +
                        (uint)CARRY4(uVar1,(uint)lVar10);
            puVar9 = puVar9 + 1;
            puVar7 = puVar7 + 2;
            local_14 = local_14 + -1;
          } while (local_14 != 0);
        }
        param_3 = (int *)((int)param_3 + 1);
        local_10 = local_10 + -1;
        iVar5 = local_10;
        iVar6 = local_8;
      } while ((int)param_3 < local_c);
    }
    iVar2 = *piVar4;
    iVar5 = param_4 + 1;
    *piVar4 = iVar6;
    if (iVar5 < iVar6) {
      do {
        uVar3 = auStack_101c[iVar5 * 2 + -1];
        uVar8 = auStack_101c[iVar5 * 2 + -2] >> 0x1c | uVar3 << 4;
        puVar9 = auStack_101c + iVar5 * 2;
        uVar1 = *puVar9;
        *puVar9 = *puVar9 + uVar8;
        auStack_101c[iVar5 * 2 + 1] =
             auStack_101c[iVar5 * 2 + 1] + (uVar3 >> 0x1c) + (uint)CARRY4(uVar1,uVar8);
        *(uint *)(piVar4[3] + -4 + iVar5 * 4) = auStack_101c[iVar5 * 2 + -2] & 0xfffffff;
        iVar5 = iVar5 + 1;
        iVar6 = local_8;
      } while (iVar5 < local_8);
    }
    *(uint *)(piVar4[3] + -4 + iVar6 * 4) = auStack_101c[iVar6 * 2 + -2] & 0xfffffff;
    for (; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      *(undefined4 *)(piVar4[3] + iVar5 * 4) = 0;
    }
    FUN_006b3894(piVar4);
    iVar5 = 0;
  }
  return iVar5;
}

