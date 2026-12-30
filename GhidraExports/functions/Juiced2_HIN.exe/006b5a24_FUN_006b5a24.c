// FUN_006b5a24 at 006b5a24

int __cdecl FUN_006b5a24(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  longlong lVar8;
  int local_30 [3];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  if (param_4 < 0x200) {
    iVar2 = *param_1;
    if (*param_2 <= *param_1) {
      iVar2 = *param_2;
    }
    if (iVar2 < 0x100) {
      iVar2 = FUN_006b427a(param_1,param_2,param_3,param_4);
      return iVar2;
    }
  }
  iVar2 = FUN_006b3ae5(local_30,param_4);
  if (iVar2 == 0) {
    local_20 = *param_1;
    local_30[0] = param_4;
    local_14 = 0;
    if (0 < local_20) {
      local_8 = param_4;
      do {
        local_c = 0;
        iVar2 = *param_2;
        if (local_8 <= *param_2) {
          iVar2 = local_8;
        }
        puVar7 = (uint *)param_2[3];
        local_18 = *(uint *)(local_14 * 4 + param_1[3]);
        puVar6 = (uint *)(local_14 * 4 + local_24);
        iVar5 = 0;
        iVar1 = iVar2;
        if (0 < iVar2) {
          do {
            local_10 = iVar1;
            local_1c = iVar2;
            lVar8 = __allmul(*puVar7,0,local_18,0);
            lVar8 = lVar8 + (ulonglong)*puVar6 + (ulonglong)local_c;
            uVar3 = (uint)lVar8;
            local_c = uVar3 >> 0x1c | (int)((ulonglong)lVar8 >> 0x20) * 0x10;
            *puVar6 = uVar3 & 0xfffffff;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
            iVar2 = local_1c;
            iVar1 = local_10 + -1;
          } while (local_10 + -1 != 0);
          local_10 = 0;
          iVar5 = local_1c;
        }
        if (iVar5 + local_14 < param_4) {
          *puVar6 = local_c;
        }
        local_14 = local_14 + 1;
        local_8 = local_8 + -1;
      } while (local_14 < local_20);
    }
    FUN_006b3894(local_30);
    piVar4 = (int *)FUN_006b39dd(local_30,param_3);
    FUN_006b38ba(piVar4);
    iVar2 = 0;
  }
  return iVar2;
}

