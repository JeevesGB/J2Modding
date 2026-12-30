// FUN_006b427a at 006b427a

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int __cdecl FUN_006b427a(int *param_1,int *param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  longlong lVar7;
  uint local_1028 [1024];
  uint *local_28;
  size_t local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint *local_14;
  uint local_10;
  int local_c;
  uint *local_8;
  
  local_8 = (uint *)0x6b4287;
  if ((param_4 <= param_3[1]) || (iVar3 = FUN_006b3a07((int)param_3,param_4), iVar3 == 0)) {
    local_24 = param_4 << 3;
    _memset(local_1028,0,local_24);
    if (0 < *param_1) {
      local_1c = *param_2;
      puVar6 = (uint *)param_1[3];
      local_8 = local_1028;
      local_28 = (uint *)param_2[3];
      local_c = param_4;
      local_20 = *param_1;
      do {
        local_10 = *puVar6;
        local_14 = local_28;
        iVar3 = local_c;
        if (local_1c < local_c) {
          iVar3 = local_1c;
        }
        puVar5 = local_8;
        if (0 < iVar3) {
          do {
            local_18 = iVar3;
            lVar7 = __allmul(*local_14,0,local_10,0);
            uVar1 = *puVar5;
            *puVar5 = *puVar5 + (uint)lVar7;
            puVar5[1] = puVar5[1] + (int)((ulonglong)lVar7 >> 0x20) +
                        (uint)CARRY4(uVar1,(uint)lVar7);
            local_14 = local_14 + 1;
            local_18 = local_18 + -1;
            puVar5 = puVar5 + 2;
            iVar3 = local_18;
          } while (local_18 != 0);
        }
        local_8 = local_8 + 2;
        puVar6 = puVar6 + 1;
        local_c = local_c + -1;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
    local_10 = *param_3;
    puVar6 = (uint *)param_3[3];
    *param_3 = param_4;
    iVar3 = 1;
    if (1 < param_4) {
      do {
        uVar2 = local_1028[iVar3 * 2 + -1];
        uVar4 = local_1028[iVar3 * 2 + -2] >> 0x1c | uVar2 << 4;
        puVar5 = local_1028 + iVar3 * 2;
        uVar1 = *puVar5;
        *puVar5 = *puVar5 + uVar4;
        local_1028[iVar3 * 2 + 1] =
             local_1028[iVar3 * 2 + 1] + (uVar2 >> 0x1c) + (uint)CARRY4(uVar1,uVar4);
        *puVar6 = local_1028[iVar3 * 2 + -2] & 0xfffffff;
        puVar6 = puVar6 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_4);
    }
    *puVar6 = *(uint *)((int)local_1028 + (local_24 - 8)) & 0xfffffff;
    if (iVar3 < (int)local_10) {
      for (iVar3 = local_10 - iVar3; puVar6 = puVar6 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = 0;
      }
    }
    FUN_006b3894(param_3);
    iVar3 = 0;
  }
  return iVar3;
}

