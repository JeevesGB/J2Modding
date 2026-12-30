// FUN_006b5b48 at 006b5b48

int __cdecl FUN_006b5b48(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  longlong lVar8;
  int local_38 [3];
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint *local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *param_1;
  iVar1 = *param_2;
  iVar3 = iVar1 + 1 + iVar2;
  if (iVar3 < 0x200) {
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    if (iVar2 < 0x100) {
      iVar3 = FUN_006b43b0(param_1,param_2,param_3,param_4);
      return iVar3;
    }
  }
  iVar3 = FUN_006b3ae5(local_38,iVar3);
  if (iVar3 == 0) {
    local_28 = *param_1;
    iVar3 = *param_2;
    local_c = 0;
    local_38[0] = iVar3 + 1 + local_28;
    local_24 = iVar3;
    if (0 < local_28) {
      local_10 = param_4 * 4;
      local_1c = (uint *)(local_2c + local_10);
      local_8 = param_4;
      do {
        local_20 = *(uint *)(param_1[3] + local_c * 4);
        puVar6 = (uint *)(param_2[3] + local_10);
        local_14 = 0;
        puVar7 = local_1c;
        if (local_8 < iVar3) {
          local_18 = iVar3 - local_8;
          do {
            lVar8 = __allmul(*puVar6,0,local_20,0);
            lVar8 = lVar8 + (ulonglong)*puVar7 + (ulonglong)local_14;
            uVar4 = (uint)lVar8;
            local_14 = uVar4 >> 0x1c | (int)((ulonglong)lVar8 >> 0x20) * 0x10;
            *puVar7 = uVar4 & 0xfffffff;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
            local_18 = local_18 + -1;
          } while (local_18 != 0);
          local_18 = 0;
          iVar3 = local_24;
        }
        local_c = local_c + 1;
        local_10 = local_10 + -4;
        local_8 = local_8 + -1;
        *puVar7 = local_14;
      } while (local_c < local_28);
    }
    FUN_006b3894(local_38);
    piVar5 = (int *)FUN_006b39dd(local_38,param_3);
    FUN_006b38ba(piVar5);
    iVar3 = 0;
  }
  return iVar3;
}

