// FUN_006b4511 at 006b4511

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __cdecl FUN_006b4511(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  uint local_2024 [1022];
  uint auStack_102c [2];
  undefined8 local_1024;
  uint local_101c [1022];
  size_t local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint *local_c;
  uint *local_8;
  
  local_8 = (uint *)0x6b451e;
  iVar8 = *param_1;
  iVar9 = iVar8 * 2;
  local_20 = iVar9;
  local_14 = iVar8;
  if ((iVar9 <= param_2[1]) || (iVar4 = FUN_006b3a07((int)param_2,iVar9), iVar4 == 0)) {
    local_24 = iVar8 << 4;
    _memset(&local_1024,0,local_24);
    _memset(local_2024,0,local_24);
    if (0 < local_14) {
      puVar6 = (uint *)param_1[3];
      local_c = puVar6 + 1;
      param_1 = (int *)0x1;
      iVar8 = 0;
      local_18 = local_14;
      do {
        lVar10 = __allmul(*puVar6,0,*puVar6,0);
        *(int *)((int)local_2024 + iVar8) = (int)lVar10;
        *(int *)((int)local_2024 + iVar8 + 4) = (int)((ulonglong)lVar10 >> 0x20);
        local_10 = *puVar6;
        local_8 = local_c;
        puVar7 = (uint *)((int)local_101c + iVar8);
        if ((int)param_1 < local_14) {
          local_1c = local_14 - (int)param_1;
          do {
            lVar10 = __allmul(*local_8,0,local_10,0);
            uVar1 = *puVar7;
            *puVar7 = *puVar7 + (uint)lVar10;
            puVar7[1] = puVar7[1] + (int)((ulonglong)lVar10 >> 0x20) +
                        (uint)CARRY4(uVar1,(uint)lVar10);
            local_8 = local_8 + 1;
            puVar7 = puVar7 + 2;
            local_1c = local_1c + -1;
          } while (local_1c != 0);
        }
        local_c = local_c + 1;
        puVar6 = puVar6 + 1;
        iVar8 = iVar8 + 0x10;
        param_1 = (int *)((int)param_1 + 1);
        local_18 = local_18 + -1;
      } while (local_18 != 0);
      local_18 = 0;
      iVar9 = local_20;
    }
    local_10 = *param_2;
    puVar6 = (uint *)param_2[3];
    *param_2 = iVar9;
    local_1024 = __allmul((uint)local_1024,local_1024._4_4_,2,0);
    local_1024 = local_1024 + CONCAT44(local_2024[1],local_2024[0]);
    param_1 = (int *)0x1;
    if (1 < iVar9) {
      do {
        puVar7 = local_101c + (int)param_1 * 2 + -2;
        lVar10 = __allmul(*puVar7,local_101c[(int)param_1 * 2 + -1],2,0);
        uVar1 = local_2024[(int)param_1 * 2];
        uVar2 = local_2024[(int)param_1 * 2 + 1];
        *puVar7 = (uint)lVar10 + local_2024[(int)param_1 * 2];
        local_101c[(int)param_1 * 2 + -1] =
             uVar2 + (int)((ulonglong)lVar10 >> 0x20) + (uint)CARRY4((uint)lVar10,uVar1);
        uVar2 = auStack_102c[(int)param_1 * 2 + 1];
        uVar3 = auStack_102c[(int)param_1 * 2];
        uVar5 = auStack_102c[(int)param_1 * 2] >> 0x1c | uVar2 << 4;
        uVar1 = *puVar7;
        *puVar7 = *puVar7 + uVar5;
        local_101c[(int)param_1 * 2 + -1] =
             local_101c[(int)param_1 * 2 + -1] + (uVar2 >> 0x1c) + (uint)CARRY4(uVar1,uVar5);
        *puVar6 = uVar3 & 0xfffffff;
        puVar6 = puVar6 + 1;
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < local_20);
    }
    *puVar6 = *(uint *)((int)auStack_102c + local_24) & 0xfffffff;
    if ((int)param_1 < (int)local_10) {
      for (iVar8 = local_10 - (int)param_1; puVar6 = puVar6 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar6 = 0;
      }
    }
    FUN_006b3894(param_2);
    iVar4 = 0;
  }
  return iVar4;
}

